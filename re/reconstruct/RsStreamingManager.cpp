// Readable reconstruction of Respawn's world streaming manager (Jedi: Survivor, UE 4.26).
//
// Source: Ghidra pseudocode in re/decomp/ (bodies from .pdata), cross-checked with
// disassembly. Names are ours; offsets/addresses are the binary's. Anything marked
// [?] is inferred from behaviour, not from a symbol or string.
//
// Shape: three nested state machines driven by function-pointer tables in .data
// (filled by static initialisers), all on the GAME THREAD, time-sliced by a global
// budget object (FRsGameThreadTimeslicing @ 0x146A63420, profile from
// DefaultRsTimeslicing.ini: PC_VSync 0.5–1.8 ms / PC_Dynamic 1.0–3.6 ms).

// ---------------------------------------------------------------------------
// Globals (cvar storage, see re/cvarmap.tsv)
int   GGCMode;                    // 0x146A62E08 rs.streaming.gcmode            (shipped: 2)
int   GHyperspaceGCFrames;        // 0x146A62E0C rs.streaming.hyperspacegcframes (0)
int   GMaxActorRegistrations;     // 0x146A62E10 rs.streaming.maxactorregistrationsperframe (10000)
int   GMaxActorActivations;       // 0x146A62E14 rs.streaming.maxactoractivationsperframe   (10000)
int   GThrottleRenderCommands;    // 0x146A62E18 rs.streaming.ThrottleRenderCommands (0)
int   GOnlyUpdateBlockingLevels;  // 0x14650D344 rs.streaming.OnlyUpdateBlockingLevels (1)
int   GAlwaysUnloadBeforeLoading; // 0x14650D348 rs.streaming.AlwaysUnloadBeforeLoading (1)
FRsGameThreadTimeslicing GTimeslicer;   // 0x146A63420

using ManagerStateFn = void (*)(URsStreamingManager*, float DeltaTime);
using LevelStepFn    = void (*)(FRsStreamingLevel*, double Deadline);
using SubStepFn      = void (*)(FRsLevelActivation*, double Deadline);
ManagerStateFn GManagerState[];   // 0x146A631A0  [2]=14389E4B0 [3]=14389E670 [4]=14389E620 [5]=14389E530
LevelStepFn    GLevelStep[];      // 0x146A62F10  [1]=14389ECC0 [4]=14389EC30 [5]=14389EB20 [6]=14389EDC0 [7]=14389EA50
                                  //              [8]=14389EFE0 [9]=14389E6F0 [10]=14389E810 [11]=14389E9A0 [12]=14389EEB0
                                  //              [18]=14388CB90 [19]=14388CAD0
SubStepFn      GSubStep[];        // 0x146A63020  [1]=14389D4D0 [2]=14389D980 [3]=14389D540 [4]=14389D990 (components)
                                  //              [5]=14389D980 [6]=14389D750 (register actors) [7]=14389D5E0 (activate actors)
                                  //              [10]=14388CBE0 [13]=14388CBD0
// enter/exit tables for sub-states: 0x146A62E30 / 0x146A62EA0

// ---------------------------------------------------------------------------
// URsStreamingManager (vtable 0x145A76DB0, 212 slots)
//   +0x028 TArray<FRsStreamingLevel*> Levels          +0x0F0 int  NumLevels? [?]
//   +0x0D0 int   PendingBlockingLoads? [?]            +0x0F8 ...
//   +0x1F0 int   State (ERsStreamingManagerState)     +0x1F8 FRsStreamingGCState GC (phase int)
//   +0x201 bool  bLevelRequestsDisabled [?]           +0x202 bool bStreamingPaused ("STREAMING PAUSE")
//   +0x203 bool  bLevelsDirty                         +0x204 bool bAnyLevelBusy
//   +0x206 bool  bGCAllowedThisUpdate                 +0x207 bool bGCRequested
//   +0x209 bool  bStateMachineIdle                    +0x20C bool bGCFinishPending

// vtable[80] 0x14389C060 — called from UGameEngine::Tick
void URsStreamingManager::Tick(float DeltaTime, bool bAllowLevelRequests) {
    if (bStreamingPaused) {
        GTimeslicer.SetBudget(/*cat*/0, rs.streaming.WorldStreamingBudgetInLevelLoad);   // 500 ms (!) while paused
        GetWorld()->SetPaused(true);                                                     // 0x14358AA20
    }
    if (State > 0) {
        if (bPendingTeleport /*+0x208*/) { HandleTeleport(...); return; }               // vtable[0x418/8]
        LastTickTime = Now();                                                             // +0x210
        if (bAllowLevelRequests) {
            float BudgetMs = GTimeslicer.Begin(Category());
            ProcessAsyncLoading_GameThread(DeltaTime, s.AsyncLoadingUseFullTimeLimit, BudgetMs / 1000);   // 0x141F5F570
            GTimeslicer.End(Category());
        }
        UpdateStreaming(DeltaTime, /*bProcessRequests*/true, false, /*bAllowGC*/true, 0, 1, 1);   // vtable[82]
    }
    for (each pending visibility request) ApplyVisibility(...);                           // bitset loop, 0x1434C45B0
}

// vtable[82] 0x14389F790
void URsStreamingManager::UpdateStreaming(float DeltaTime, ...args) {
    if (GHyperspaceGCFrames > 0 && bAnyLevelBusy && World->GetFName() == "HYP_WORLD"
        && ++HyperspaceFrames >= GHyperspaceGCFrames) { HyperspaceFrames = 0; bGCRequested = true; }
    UpdateStreamingInternal(DeltaTime, ...args);      // 0x14389F0D0
    TryEndStreamingPause();                           // 0x14389D220
}

// 0x14389F0D0 — the per-frame core
void URsStreamingManager::UpdateStreamingInternal(float DeltaTime, bool bProcessRequests, bool bUnlimited,
                                                  bool bAllowGC, float TimeLimitOverride, bool bFromTick, bool bFlag) {
    float  BudgetMs = GTimeslicer.Begin(Category());
    double Limit    = TimeLimitOverride > 0 ? TimeLimitOverride : (bUnlimited ? -1.0 : BudgetMs * 0.001);
    double Now      = bFromTick ? vtable[0x400/8]() : FPlatformTime::Seconds();
    double Deadline = Limit >= 0 ? Now + Limit : Limit;            // negative = no limit

    // ---- GC scheduling (gcmode = vtable[0x408/8]())
    bool bDoGC = bAllowGC && State <= 6 && bGCRequested && !bGCBlocked && (bUnlimited || !IsGarbageCollecting());
    if ((State == 6 || Limit == 0 || (Limit >= 0 && Seconds() >= Deadline)) && (SetGCWindow(0), !bDoGC)) goto Done;
    ...
    if (gcmode == 1 && GC.Phase != 0) { IncrementalGCStep(DeltaTime, Deadline); /* 0x14389D010 */ }
    if (bDoGC) {
        SetGCWindow(1);
        if (gcmode == 1) { GC.SetPhase(1); IncrementalGCStep(...); goto Done; }
        if (gcmode == 2) { GC.SetPhase(1); GTimeslicer.SetBudget(Category(), 6.0f); goto Done; }   // end-of-frame GC
        if (TryRunGC()) { bGCRequested = false; goto Done; }                                      // gcmode 0: now
    }
    if (gcmode == 2 && GC.Phase == 5) GC.SetPhase(0);

    // ---- level requests and per-level work
    if (Levels.Num() changed || bLevelsDirty) if (State < 7) { ProcessLevelRequests(); bLevelsDirty = false; }  // 0x14389A650
    if (bProcessRequests && !bLevelRequestsDisabled) ProcessPendingRequests();                                  // 0x1438A0E50
    if (bAllUpdate) {
        bAnyLevelBusy = false;
        for (Level : Levels) Level->Prepare();                                  // 0x143873950
        for (Level : Levels) {
            bool bSkip = GOnlyUpdateBlockingLevels && bStreamingPaused && State == Active && !Level->bBlocking
                         && !(Level is current root/global) && !(GAlwaysUnloadBeforeLoading && Level wants unload);
            if (bSkip) continue;
            Level->UpdateIncremental(Deadline);                                 // 0x143886B90 → FRsStreamingLevel::Advance
            if (!bAnyLevelBusy && Level is still transitioning) bAnyLevelBusy = true;
        }
        // NOTE: no deadline check between levels — every level gets its step
        if (LevelsPendingPurge > 0) { bGCRequested = true; if (!bGCAllowedThisUpdate) RequestPurge(); }   // 0x1438961E0
    }
    // ---- manager state machine (Loading root / initial sublevels / unloading old root / ...)
    bStateMachineIdle = false;
    do {
        TimeInState += DeltaTime;
        if (!GManagerState[State]) { bStateMachineIdle = true; break; }
        GManagerState[State](this, DeltaTime);
    } while (!bStateMachineIdle);
Done:
    GTimeslicer.End(Category());
}

// 0x14389CEF0 — advance one streaming level towards its target state
void FRsStreamingLevel::Advance(double Deadline) {
    if (!Owner || !Level || State == TargetState) return;
    // States 9 and 10 (adding to world / removing from world [?]) respect the deadline before the first
    // step; every other state always runs one step, even when the frame budget is already spent.
    if ((State == 9 || State == 10) && Deadline > 0 && Seconds() >= Deadline) return;
    for (;;) {
        TimeInState += Deadline;                 // [sic] decompiled as adding the deadline value
        if (GLevelStep[State]) GLevelStep[State](this, Deadline);
        if (bYield) { bYield = false; return; }
        if (State == TargetState) return;
        if (Deadline > 0 && Seconds() >= Deadline) return;
    }
}

// level state 9 0x14389E6F0 — add to world: runs the activation sub-state machine
void FRsLevelActivation::Step(double Deadline) {
    if (SubState == 8 /*done*/) { SetSubState(0); Transition(bIsWorldRoot ? 12 : 11); return; }
    Level->SetActivationPriority(bHighPriority);     // 0x1436506E0
    TimeInSubState += Deadline;
    GSubStep[SubState](this, Deadline);
}

// sub-state 4 0x14389D990 — register components (ULevel::IncrementalUpdateComponents = 0x1436494C0)
void FRsLevelActivation::RegisterComponents(double Deadline) {
    // optional render-thread throttling path when rs.streaming.ThrottleRenderCommands (off in shipped config)
    int Batch = Deadline > 0 ? ComponentBatchSize(Owner) : 0;   // 0x14387AA50 (0 = all at once)
    int n = 0;
    do {
        Level->IncrementalUpdateComponents(Batch, bRerunConstructionScripts, false);
        n += Batch;
        if (Level->bAllComponentsRegistered || (GMaxActorRegistrations > 0 && n >= GMaxActorRegistrations)) break;
    } while (Deadline <= 0 || Seconds() < Deadline);
}

// sub-state 6 0x14389D750 — register actors, one per iteration
void FRsLevelActivation::RegisterActors(double Deadline) {
    if (!bIncremental) { RegisterAllActors(Level); Level->FinishRegistration(); SetSubState(8); return; }   // 0x14364E1D0: all at once
    if (!bStarted) { BeginActorRegistration(Level); bStarted = true; }   // 0x14364E5A0
    int n = 0;
    do {
        RegisterNextActor(Level, 1);             // 0x14364E3F0
        ++n;
        if (Level->NumRegistered >= Level->Actors.Num() || (GMaxActorRegistrations > 0 && n >= GMaxActorRegistrations)) break;
    } while (Deadline <= 0 || Seconds() < Deadline);
    if (Level->NumRegistered >= Level->Actors.Num()) SetSubState(7);
}

// sub-state 7 0x14389D5E0 — activate (BeginPlay etc.) actors, one per iteration
void FRsLevelActivation::ActivateActors(double Deadline) {
    World->Flags |= 8;                           // "activating" [?]
    int n = 0;
    do {
        ActivateNextActor(Level, 1);             // 0x14364E640
        ++n;
        if (Level->PendingActivations <= 0 || (GMaxActorActivations > 0 && n >= GMaxActorActivations)) break;
    } while (Deadline <= 0 || Seconds() < Deadline);
    World->Flags &= ~8;
    if (Level->PendingActivations <= 0) { FinishActivation(); SetSubState(8); }   // 0x143650B00
}

// vtable[81] 0x143895710 — called from FFrameEndSync::Sync while waiting for the render thread / vsync
void URsStreamingManager::UpdateWhileWaitingForVSync() {
    int Mode = GetGCMode();
    GTimeslicer.Begin(Category());
    if (Mode == 1) {
        if (bGCFinishPending) { FinishGarbageCollection(/*bFullPurge*/false); bGCFinishPending = false; }   // 0x141EDFC70
        else if (GC.Phase == 3) GC.SetPhase(4);
    } else if (Mode == 2) {
        if (GC.Phase == 1 && TryRunGC_Virtual()) { bGCRequested = false; GC.SetPhase(5); }   // full GC inside the wait
    }
    GTimeslicer.End(Category());
}

// 0x14389D220 — leave the "streaming pause" (loading-screen-like state) once blocking levels are in
void URsStreamingManager::TryEndStreamingPause() {
    if (!bStreamingPaused || (FlushRendering(), State != Active)) return;
    bool bBlockingDone = GOnlyUpdateBlockingLevels ? NumBlockingLevelsPending == 0 : !AnyLevelBusy();
    if (!bBlockingDone) return;
    ... fade timer ...
    if (Seconds() - LastTickTime > 0.1 && ++PauseEndAttempts <= 4) return;    // wait for a few short frames
    bStreamingPaused = false;  GThrottleRenderCommandsActive = 0;
    if (PlayerController && PlayerController->IsReady()) { ...; World->SetPaused(false); Log("STREAMING PAUSE END"); }
    else bStreamingPaused = true;
}

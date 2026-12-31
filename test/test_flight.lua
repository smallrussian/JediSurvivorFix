-- Runs the game mod's flight script without the game: luatex --luaonly test/test_flight.lua <Scripts dir> <route.csv> <main.lua>
local SCRIPTS, ROUTE, MAIN = arg[1], arg[2], arg[3]
local fails, clock = 0, 0
local function check(what, ok) print(string.format("%-70s %s", what, ok and "OK" or "FAIL")) if not ok then fails = fails + 1 end end
local tmp = arg[4]
os.clock = function() return clock end
local pos, trail = { 1, 2, 3 }, {}
local mt = { __index = function(_, k) if k == "IsValid" then return function() return true end end return function() return nil end end }
local function obj(t) return setmetatable(t, mt) end
local pawn = obj({ CharacterMovement = obj({}), bCanBeDamaged = true })
pawn.K2_GetActorLocation = function() return { X = pos[1], Y = pos[2], Z = pos[3] } end
pawn.K2_GetActorRotation = function() return { Pitch = 0, Yaw = 0, Roll = 0 } end
pawn.K2_SetActorLocationAndRotation = function(_, l) pos = { l.X, l.Y, l.Z } trail[#trail + 1] = { clock, l.X, l.Y, l.Z } end
local cam = obj({ CameraComponent = obj({}) })
cam.K2_SetActorLocationAndRotation = function() end
local world = obj({ SpawnActor = function() return cam end })
local pc = obj({ Pawn = pawn, GetWorld = function() return world end })
package.path = tmp .. "/Scripts/?.lua;" .. SCRIPTS .. "/?.lua"
package.loaded.UEHelpers = { GetPlayerController = function() return pc end, GetPlayer = function() return pawn end,
    GetGameplayStatics = function() return { IsGamePaused = function() return false end } end,
    GetKismetSystemLibrary = function() return obj({}) end }
local loops, keys = {}, {}
function LoopInGameThreadAfterFrames(_, fn) loops[#loops + 1] = fn return #loops end
function CancelDelayedAction(h) loops[h] = false end
function LoopInGameThreadWithDelay(_, fn) Poll = fn end
function ExecuteInGameThread(fn) fn() end
function RegisterKeyBind(k, fn) keys[k] = fn end
function StaticFindObject() return obj({}) end
function FindFirstOf() return nil end
Key = setmetatable({}, { __index = function(_, k) return k end })
EngineTickAvailable = true
local src = io.open(MAIN):read("a")
assert(load(src, "@" .. tmp .. "/Scripts/main.lua"))()

local function events() local f = io.open(tmp .. "/ipc/events.log") if not f then return "" end local s = f:read("a") f:close() return s end
local function fly(id, dt, stop)            -- returns ms until "begin", the positions before it
    trail = {}
    local f = io.open(tmp .. "/ipc/request.txt", "w") f:write(id, "\troute_test\t2\n") f:close()
    Poll()
    local t0, began = clock, nil
    while clock - t0 < 400 do
        clock = clock + (type(dt) == "function" and dt() or dt)
        for _, l in ipairs(loops) do if l then l() end end
        local e = events()
        if not began and e:find(id .. "\tbegin") then began = clock - t0 trail.began = #trail end
        if e:find(id .. "\tend") or e:find(id .. "\terror") or (stop and began and clock - t0 - began > stop) then break end
    end
    return began, trail
end
local R = {} for l in io.lines(ROUTE) do if l:sub(1, 1) ~= "#" then local p = {} for c in l:gmatch("[^,]+") do p[#p + 1] = tonumber(c) end R[#R + 1] = p end end
local function dist(a, x, y, z) return math.sqrt((a[2] - x) ^ 2 + (a[3] - y) ^ 2 + (a[4] - z) ^ 2) end
local function longest(tr, from, to) local m = 0 for i = from + 1, to do m = math.max(m, dist(tr[i], tr[i - 1][2], tr[i - 1][3], tr[i - 1][4])) end return m end
local function nearest(tr, p) local m = 1e9 for i = 1, tr.began or #tr do m = math.min(m, dist(tr[i], p[2], p[3], p[4])) end return m end
local first, last, mid = R[1], R[#R], R[#R // 2]

local b, tr = fly("a1", 1 / 120)
check(string.format("first flight: lap there and back, begins after %.1f s", b or -1), b and b < 60 and nearest(tr, last) < 60 and nearest(tr, mid) < 60)
check(string.format("   longest step %.0f cm", longest(tr, 1, tr.began)), longest(tr, 1, tr.began) <= 101)
check("   stands at the start of the route when it begins", dist(tr[tr.began], first[2], first[3], first[4]) < 1)
check("   whole flight ends normally", events():find("a1\tend") ~= nil)
check("   player is back where they stood", pos[1] == 1 and pos[2] == 2 and pos[3] == 3)
b, tr = fly("a2", 1 / 120)
check(string.format("next flight: starts at the end, comes back in %.1f s", b or -1), b and b < 30 and dist(tr[1], last[2], last[3], last[4]) < 150 and nearest(tr, mid) < 60)
check("   no step longer than 1 m", longest(tr, 1, tr.began) <= 101)
local flown = 0 for i = tr.began + 1, #tr - 1 do flown = math.max(flown, dist(tr[i], tr[i - 1][2], tr[i - 1][3], tr[i - 1][4])) end
check("   ends normally", events():find("a2\tend") ~= nil)
math.randomseed(5)
b, tr = fly("a3", function() return math.random() < 0.02 and 0.5 or 1 / 60 end)
check(string.format("with long frames: still no step over 1 m (begins after %.1f s)", b or -1), b and b < 90 and longest(tr, 1, tr.began) <= 101)
fly("a4", 1 / 60, 30)
local f = io.open(tmp .. "/ipc/cancel.txt", "w") f:write("x") f:close() Poll()
check("cancelled after 30 s", events():find("a4\terror\tmsg=cancelled") ~= nil)
local where; for _, p in ipairs(R) do if p[1] - R[1][1] <= 30 then where = p end end
b, tr = fly("a5", 1 / 60)
check(string.format("after a cancelled flight: back from there in %.1f s", b or -1), b and b < 15 and dist(tr[1], where[2], where[3], where[4]) < 200 and nearest(tr, last) > 500)
print(fails == 0 and "ALL PASSED" or "FAILED") os.exit(fails)

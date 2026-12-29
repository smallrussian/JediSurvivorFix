-- UGameEngine::Tick for JediSurvivor.exe 4.26.2 (exe+0x355b210).
-- UE4SS v4.0.0 does not find it by itself: its scan fails, and its vtable fallback lands one
-- slot early (exe+0x39e7b10), so mods get no frame callbacks. See re/notes/13.
function Register()
    return "40 53 55 57 41 56 48 81 EC 98 00 00 00 4C 8B F1 0F 29 74 24 70 48 8D 0D ?? ?? ?? ?? 41 0F B6 E8 0F 28 F1 E8"
end

function OnMatchFound(MatchAddress)
    return MatchAddress
end

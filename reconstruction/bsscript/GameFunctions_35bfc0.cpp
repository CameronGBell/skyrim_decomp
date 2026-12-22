// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35bfc0 GameFunctions::ShowRaceMenu
// Adapted bodies: none
#include "GameFunctions_35bfc0.h"

// Returns false when there is no player or parsing fails. Reads an optional race: when one was given, the player is
// switched to it (a guess at what the callee does) and its 3D is reset; otherwise the race menu is shown. Returns
// true in both of those cases.
bool GameFunctions::ShowRaceMenu(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    TESRace* race = nullptr;
    if (!g_player3230778) {
        return false;
    }
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &race)) {
        return false;
    }
    if (race) {
        g_player3230778->Function6ad970(race, false);
        g_player3230778->DoReset3D(false);
        return true;
    }
    ShowRaceMenu_1409797C0_0();
    return true;
}

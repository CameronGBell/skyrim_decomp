// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35adf0 GameFunctions::SetPCEnemyofFaction
// Adapted bodies: none
#include "GameFunctions_35adf0.h"

// Reads a faction and a flag, then marks the player as that faction's enemy when the flag is nonzero or clears the
// mark otherwise. Returns false when parsing fails, otherwise true. The parsed faction is not checked for null.
bool GameFunctions::SetPCEnemyofFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*  faction = nullptr;
    std::int32_t enemy = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &enemy)) {
        return false;
    }
    // The compared code makes two separate calls with a literal flag each, so the source keeps the if/else.
    if (enemy) {
        faction->SetPlayerEnemy(true);
    } else {
        faction->SetPlayerEnemy(false);
    }
    return true;
}

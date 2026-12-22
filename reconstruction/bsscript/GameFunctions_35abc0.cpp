// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35abc0 GameFunctions::SetPCExpelled
// Adapted bodies: none
#include "GameFunctions_35abc0.h"

// Reads a faction and a flag, then marks the player as expelled from that faction when the flag is nonzero (and then
// looks up the owner of the player's cell, when there is one) or clears the mark otherwise. Returns false when parsing
// fails, otherwise true. The parsed faction is not checked for null.
bool GameFunctions::SetPCExpelled(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*  faction = nullptr;
    std::int32_t expelled = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &expelled)) {
        return false;
    }
    // The compared code makes two separate calls with a literal flag each, so the source keeps the if/else.
    if (expelled) {
        faction->Function3b5710(FACTION_DATA::kPlayerIsExpelled, true);
        if (TESObjectCELL* const cell = g_player3230778->parentCell) {
            cell->GetOwner();  // NOTE: original looks up the cell owner and discards the result
        }
    } else {
        faction->Function3b5710(FACTION_DATA::kPlayerIsExpelled, false);
    }
    return true;
}

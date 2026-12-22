// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x363aa0 GameFunctions::SetPlayerTeammate
// Adapted bodies: none
#include "GameFunctions_363aa0.h"

// Reads a flag and, when the calling reference is a character, passes the flag (and true) to the character's
// teammate setter (a guess at what the callee does). Returns false when parsing fails, otherwise true.
bool GameFunctions::SetPlayerTeammate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t value = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value)) {
        return false;
    }
    Character* const character = a_thisObj ? a_thisObj->AsCharacter() : nullptr;
    if (character) {
        character->Function6a01c0(value != 0, true);
    }
    return true;
}

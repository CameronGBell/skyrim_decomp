// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368b40 GameFunctions::SetFavorState
// Adapted bodies: none
#include "GameFunctions_368b40.h"

// When the calling reference is a character, reads a number and passes the character whether it is above zero
// (presumably its new favor state). Always returns true.
bool GameFunctions::SetFavorState(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    Character* const character = a_thisObj->AsCharacter();
    if (character) {
        std::uint32_t favorState = 0;
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &favorState)) {
            character->Function687cd0(favorState > 0);
        }
    }
    return true;
}

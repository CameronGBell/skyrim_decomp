// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376040 ConsoleFunctions::ReloadFXP
// Adapted bodies: none
#include "ConsoleFunctions_376040.h"

// Reads a name and, when it was read and is not empty, hands it to the reload hook. Always returns true.
bool ConsoleFunctions::ReloadFXP(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char name[0x200] = {};
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, name) &&
        name[0]) {
        Function14ecaf0(name);
    }
    return true;
}

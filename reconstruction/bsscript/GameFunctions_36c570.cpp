// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36c570 GameFunctions::IsWarningAbout
// Adapted bodies: none
#include "GameFunctions_36c570.h"

// Reads a form, then answers through the IsWarningAbout condition on the calling reference, passing the condition
// no parameters (the form read is not used). Returns the condition's result, or false when parsing fails.
bool GameFunctions::IsWarningAbout(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* target = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &target)) {
        // The merged condition takes its own actor stand-in, so the calling reference is re-cast.
        return ::IsWarningAbout(reinterpret_cast<Actor33f0e0*>(a_thisObj), nullptr, nullptr, a_result);
    }
    return false;
}

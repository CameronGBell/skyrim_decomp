// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x372e00 ConsoleFunctions::ToggleTestLight
// Adapted bodies: none
#include "ConsoleFunctions_372e00.h"

// Reads an integer and two values and hands them, with the main camera, to the shadow scene node's test-light hook.
// Returns false when the values cannot be read, else true.
bool ConsoleFunctions::ToggleTestLight(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                       double&, std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t arg1 = 0;
    float        arg2 = -1.0f;
    float        arg3 = -1.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &arg1, &arg2, &arg3)) {
        return false;
    }
    g_shadowSceneNode20d68b0->Function1510080(arg1, g_cameraOwner3230740->camera128, arg2, arg3);
    return true;
}

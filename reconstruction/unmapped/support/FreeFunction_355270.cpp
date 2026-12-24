// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x3552f0 (unmapped/support/FreeFunction_3552f0.cpp, pull request 3682), for another condition
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355270 Function355270
// CI hash: 0x355270 ?Function355270@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the compared body, the same as that of its twin 0x3552f0 (unmapped/support/FreeFunction_3552f0.cpp, pull request 3682)
#include "FreeFunction_355270.h"

// Parses one form argument and evaluates the condition for the player with it, writing into a_result.
bool Function355270(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    void* param = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &param)) {
        return false;
    }
    return GetIsClass_3336f0(g_player3230778, param, nullptr, a_result);
}

// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x355270 (unmapped/support/FreeFunction_355270.cpp), for another condition
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3553e0 Function3553e0
// CI hash: 0x3553e0 ?Function3553e0@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the compared body, the same as that of its twin 0x355270 (unmapped/support/FreeFunction_355270.cpp)
#include "FreeFunction_3553e0.h"

// Parses one form argument and evaluates the condition for the player with it, writing into a_result.
bool Function3553e0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    void* param = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &param)) {
        return false;
    }
    return GetInFaction_3339f0(g_player3230778, param, nullptr, a_result);
}

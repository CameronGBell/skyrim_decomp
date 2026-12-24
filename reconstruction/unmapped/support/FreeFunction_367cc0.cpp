// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x368280 (unmapped/support/FreeFunction_368280.cpp, pull request 3682), for another kind of bounty; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x367cc0 Function367cc0
// CI hash: 0x367cc0 ?Function367cc0@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: the compared body, the same as that of its twin 0x368280 (unmapped/support/FreeFunction_368280.cpp, pull request 3682)
#include "FreeFunction_367cc0.h"

// Reads an optional faction argument and reports the reference's bounty for it. Does nothing without a reference.
bool Function367cc0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        void* faction = nullptr;
        Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &faction);
        return GetCrimeGold(a_thisObj, faction, nullptr, &a_result);
    }
    return true;
}

// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: stamped as a twin of 0x368280 (unmapped/support/FreeFunction_368280.cpp); it calls the function for the other bounty
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368300 Function368300
// CI hash: 0x368300 ?Function368300@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: Function368280, from unmapped/support/FreeFunction_368280.cpp
#include "FreeFunction_368300.h"

// Reads an optional faction argument and reports the reference's non-violent bounty for it. Does nothing without a reference.
bool Function368300(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        void* faction = nullptr;
        Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &faction);
        return GetCrimeGoldNonviolent(a_thisObj, faction, nullptr, &a_result);
    }
    return true;
}

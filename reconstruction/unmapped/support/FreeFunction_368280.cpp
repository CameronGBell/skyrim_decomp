// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368280 Function368280
// CI hash: 0x368280 ?Function368280@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "FreeFunction_368280.h"

// Reads an optional faction argument and reports the reference's bounty for it. Does nothing without a reference.
bool Function368280(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        void* faction = nullptr;
        Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &faction);
        return GetCrimeGoldViolent(a_thisObj, faction, nullptr, &a_result);
    }
    return true;
}

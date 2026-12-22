// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x362250 (reconstruction/leaves/CommandEval_01.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36beb0 PackageDataCommands::IsNullPackageData
// CI hash: 0x36beb0 ?IsNullPackageData@PackageDataCommands@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@@PEAVTESObjectREFR@@2PEAUScript@@PEAUScriptLocals@@AEANAEAI@Z
// 0x36bf30 PackageDataCommands::GetNumericPackageData
// CI hash: 0x36bf30 ?GetNumericPackageData@PackageDataCommands@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@@PEAVTESObjectREFR@@2PEAUScript@@PEAUScriptLocals@@AEANAEAI@Z
// 0x36bfb0 PackageDataCommands::GetWithinPackageLocation
// CI hash: 0x36bfb0 ?GetWithinPackageLocation@PackageDataCommands@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@@PEAVTESObjectREFR@@2PEAUScript@@PEAUScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "PackageDataCommands.h"

// Reads the index of the package data, then lets the condition function answer.
bool PackageDataCommands::IsNullPackageData(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset)
{
    std::uint8_t index = 0xFF;
    if (!ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffset, a_thisObj, a_containingObj, a_script, a_locals, &index)) {
        return false;
    }
    return PackageDataEvaluators::IsNullPackageData(a_thisObj, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)), nullptr, a_result);
}

// Reads the index of the package data, then lets the condition function answer.
bool PackageDataCommands::GetNumericPackageData(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset)
{
    std::uint8_t index = 0xFF;
    if (!ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffset, a_thisObj, a_containingObj, a_script, a_locals, &index)) {
        return false;
    }
    return PackageDataEvaluators::GetNumericPackageData(a_thisObj, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)), nullptr, a_result);
}

// Reads the index of the package data, then lets the condition function answer.
bool PackageDataCommands::GetWithinPackageLocation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset)
{
    std::uint8_t index = 0xFF;
    if (!ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffset, a_thisObj, a_containingObj, a_script, a_locals, &index)) {
        return false;
    }
    return PackageDataEvaluators::GetWithinPackageLocation(a_thisObj, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)), nullptr, a_result);
}

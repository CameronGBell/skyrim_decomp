// Source exposure: mixed (pinned image listing; CrashLogger PDB names; the sibling decompilation momusdigital/f4_decomp).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and, where labelled, from the sibling.
// SPDX-License-Identifier: CC0-1.0
// TESParameters, TESParameters::GetParamIsReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESParameters::GetParamIsTESForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit unmapped/support/FreeFunction_4a8d60 has it as a free function on placeholder types
// ScriptParamInfo, ScriptFunctionInfo, g_scriptFunctions, a_paramIndex: GUESS(low)
// ScriptFunctionInfo::needsReference, ScriptFunctionInfo::condition, ConditionFunction, a_subject, a_param0, a_param1, a_value: GUESS(low)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// ScriptParamInfo::name, paramType, optional, numParams, params, functionIndex, pad00, unk21, pad24, pad30, unk48: GUESS(low)
#pragma once

#include <cstdint>

struct ScriptParamInfo
{
    const char* name;
    std::uint32_t paramType;
    std::uint32_t optional;
};

class TESObjectREFR;

// Asks a condition of the reference; false when it cannot be answered.
using ConditionFunction = bool(TESObjectREFR* a_subject, void* a_param0, void* a_param1, double& a_value);

struct ScriptFunctionInfo
{
    std::uint8_t pad00[0x20];
    bool needsReference;  // 20
    std::uint8_t unk21;
    std::uint16_t numParams;
    std::uint32_t pad24;
    ScriptParamInfo* params;
    std::uint8_t pad30[0x10];
    ConditionFunction* condition;  // 40; null for a function that is no condition
    std::uint64_t unk48;
};
static_assert(sizeof(ScriptFunctionInfo) == 0x50, "ScriptFunctionInfo size");

extern ScriptFunctionInfo g_scriptFunctions[];

class TESParameters
{
public:
    bool GetParamIsReference(std::uint32_t a_paramIndex) const;
    bool GetParamIsTESForm(std::uint32_t a_paramIndex) const;  // callee at 0x4a8d60

    std::uint16_t functionIndex;
};

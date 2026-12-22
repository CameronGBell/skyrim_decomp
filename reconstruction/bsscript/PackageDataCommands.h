// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x362250 (reconstruction/leaves/CommandEval_01.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsNullPackageData, GetNumericPackageData, GetWithinPackageLocation: CRASHLOGGER_PDB(59818@2026.10.24); its names for the three evaluators, used for the commands that call them too
// SCRIPT_PARAMETER, ScriptData, TESObjectREFR, Script, ScriptLocals, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_locals, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the prototypes are those of SCRIPT_FUNCTION::Execute_t and SCRIPT_FUNCTION::Condition_t
// a_script, a_opcodeOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); shortened from a_scriptObj and a_opcodeOffsetPtr
// PackageDataCommands, PackageDataEvaluators, ParseParameters, a_index, a_unused: GUESS(low)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
struct ScriptData;
struct Script;
struct ScriptLocals;
class TESObjectREFR;

// Reads a command's parameters from the compiled script into the trailing pointers.
bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffset, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, ...);  // callee at 0x344ca0

// The condition functions that answer. They take their parameter, here an index, in a pointer.
class PackageDataEvaluators
{
public:
    static bool IsNullPackageData(TESObjectREFR* a_thisObj, void* a_index, void* a_unused, double& a_result);  // callee at 0x33cd10
    static bool GetNumericPackageData(TESObjectREFR* a_thisObj, void* a_index, void* a_unused, double& a_result);  // callee at 0x33cdf0
    static bool GetWithinPackageLocation(TESObjectREFR* a_thisObj, void* a_index, void* a_unused, double& a_result);  // callee at 0x33cee0
};

// Three script commands that read one index and ask about that package data.
class PackageDataCommands
{
public:
    static bool IsNullPackageData(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset);
    static bool GetNumericPackageData(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset);
    static bool GetWithinPackageLocation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffset);
};

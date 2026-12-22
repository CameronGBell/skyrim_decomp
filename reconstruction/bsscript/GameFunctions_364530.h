// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::MatchFaceGeometry: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// TaskQueueInterface: STANDIN GUESS(low); presumably CommonLibSSE-NG's task queue, which the global appears to be; only the member the compared code uses is declared
// TaskQueueInterface::Function6675a0, a_kind, a_ref: GUESS(low); queues a task of the given kind for the reference, reading the remaining arguments as a variable list
// g_taskQueue3242650: GUESS(low); named and typed as in the merged unit skyrim_shared/actors/Character_551e40.h
// TaskQueueInterface::kMatchFaceGeometryTask: GUESS(low); the task kind this command queues
// source, percent: GUESS(low)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class TESForm;

class TaskQueueInterface
{
public:
    static constexpr std::uint32_t kMatchFaceGeometryTask = 0x11DE;

    // Declared variadic because the callee reads the arguments after the reference as a variable list; the merged
    // unit unmapped/support/FreeFunction_350220.h declares it with fixed parameters for its own call.
    void Function6675a0(std::uint32_t a_kind, TESObjectREFR* a_ref, ...);  // compared callee: 0x6675a0
};

extern TaskQueueInterface* g_taskQueue3242650;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool MatchFaceGeometry(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};

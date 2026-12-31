// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetCrimeKnown: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// g_processLists219e570: GUESS(low); declared as the merged unit bsscript/GameFunctions_3510d0.h declares it
// ProcessLists::Function7820d0: GUESS(low); presumably tests whether the actor knows of a crime of the given kind between the two references; the two trailing arguments are passed as zero and their meaning is unknown
// a_second, a_first, a_witness, a_crimeAction, a_extra, a_option, crimeAction, criminalRef, victimRef, lists: GUESS(low)
#pragma once

#include <cstdint>
#include "Actor_6c5220.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ProcessLists
{
public:
    bool Function7820d0(TESObjectREFR* a_second, TESObjectREFR* a_first, Actor* a_witness, std::int32_t a_crimeAction,
                        void* a_extra, std::int32_t a_option);  // compared callee: 0x7820d0
};

extern ProcessLists* g_processLists219e570;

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
    static bool GetCrimeKnown(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);
};

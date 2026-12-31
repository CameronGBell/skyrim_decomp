// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsLinkedTo: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// g_format18387c0: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetLinkedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include "Script.h"

class BGSKeyword;

extern const char g_format18387c0[];

class ConditionFunctions
{
public:
    static bool IsLinkedTo(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

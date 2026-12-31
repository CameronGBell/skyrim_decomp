// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::LocationHasRefType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocationRefType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// BGSLocation::Function29a4d0: GUESS(low); presumably tests whether the location has a reference of the given type
// g_format18384d8, kNoFilter, a_thisObj, a_param1, a_result, location: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetCurrentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include "Script.h"

class BGSLocationRefType;

// The merged unit unmapped/wrappers/FreeFunction_a18b50.h declares this address as a free function returning nothing,
// also with a null third argument; this caller passes the location as the object and reads a yes or no result.
class BGSLocation
{
public:
    bool Function29a4d0(BGSLocationRefType*, void*);  // compared callee: 0x29a4d0
};

extern const char g_format18384d8[];

class ConditionFunctions
{
public:
    static bool LocationHasRefType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};

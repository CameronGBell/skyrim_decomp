// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::WornHasKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged unit bsscript/Script_330e90.h declares it
// InventoryChanges: STANDIN GUESS(low); named as in the merged unit skyrim_shared/inventory/InventoryChanges_22b6d0.h; only the member function the compared code calls is declared
// InventoryChanges::Function22b6d0: GUESS(low); declared as the merged unit skyrim_shared/inventory/InventoryChanges_22b6d0.h declares them; presumably tests whether a worn item has the keyword
// g_format18384c0, a_thisObj, a_param1, a_result, changes: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class InventoryChanges
{
public:
    bool Function22b6d0(std::uintptr_t);  // compared callee: 0x22b6d0
};

class TESObjectREFR
{
public:
    InventoryChanges* GetInventoryChanges() const;  // compared callee: 0x22b2c0
};

extern const char g_format18384c0[];

class ConditionFunctions
{
public:
    static bool WornHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};

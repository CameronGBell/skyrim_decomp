// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsCellOwner: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code calls are declared
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as the merged unit skyrim_shared/world/TESObjectCELL.h declares it
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as the merged unit ConditionFunctions_33b560.h declares it
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format1837dc0, g_format1837dd0: GUESS(low); the messages for an owner and for a non-owner
// a_param1, a_param2, a_result, owner: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>

#include "Script.h"

class TESForm
{
public:
    const char* GetFullName() const;  // compared callee: 0x1e8460
};

class TESObjectCELL
{
public:
    TESForm* GetOwner();  // compared callee: 0x2be530
};

extern const char   g_format1837dc0[];
extern const char   g_format1837dd0[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool IsCellOwner(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};

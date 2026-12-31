// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsInCombat: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format1837ec0, g_format1837ed0: GUESS(low); the messages for a non-zero and for a zero result
// a_thisObj, a_param1, a_result, actor: GUESS(low)
// TESForm, FormType::ActorCharacter, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::IsInCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR::GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::Function6c98c0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern const char   g_format1837ec0[];
extern const char   g_format1837ed0[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool IsInCombat(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetMovementSpeed: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// g_format1838f08, g_format1838f28, g_format1838f58: GUESS(low); the format the speed is printed with, and the messages for a reference that is not an actor and for a missing reference
// a_thisObj, a_result, actor: GUESS(low)
// TESForm, FormType::ActorCharacter, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/magic/MagicTarget.h
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/movement/IMovementState_122cb80.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// IMovementState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim/ai/movement/IMovementState_122cb80.h, which names its own source
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

extern const char g_format1838f08[];
extern const char g_format1838f28[];
extern const char g_format1838f58[];

class ConditionFunctions
{
public:
    static bool GetMovementSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

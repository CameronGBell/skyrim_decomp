// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetFlyingState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// FLY_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on ActorState there (RE/A/ActorState.h); actorState1 at 0xC8 as in the merged unit skyrim_shared/conditions/ConditionFunctions_33dc70.h
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_format1838c00, g_format1838c18, g_format1838c48, a_thisObj, a_result, actor: GUESS(low)
// ActorState::actorState1, Actor::GetFlyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// FormType::ActorCharacter, TESForm::formType, TESForm, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class FLY_STATE : std::uint32_t
{
    kNone = 0
};

static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char g_format1838c00[];
extern const char g_format1838c18[];
extern const char g_format1838c48[];

class ConditionFunctions
{
public:
    static bool GetFlyingState(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

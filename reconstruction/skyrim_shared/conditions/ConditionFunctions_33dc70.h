// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsExitingInteractionQuick: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsExitingInteractionQuick
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kWantToStand, SIT_SLEEP_STATE::kWantToWake: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on ActorState there; actorState1 at 0xC8 as in the merged unit skyrim_shared/actors/Character_6a1120.h
// CompareState: GUESS(low); a difference-style state comparison, as in the merged unit skyrim_shared/actors/Character_6a1120.h (docs/matching-cookbook.md, rule 74)
// a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// ActorState::actorState1, ActorState::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// FormType::ActorCharacter, TESForm::formType, TESForm, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::Function679300: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kWantToStand = 4,
    kWantToWake = 8
};

// A difference-style comparison of two states.
inline std::int32_t CompareState(SIT_SLEEP_STATE a_state, SIT_SLEEP_STATE a_other)
{
    return static_cast<std::int32_t>(a_state) - static_cast<std::int32_t>(a_other);
}

static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

class ConditionFunctions
{
public:
    static bool IsExitingInteractionQuick(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

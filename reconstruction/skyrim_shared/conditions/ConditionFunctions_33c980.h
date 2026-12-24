// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsWardState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// MagicSystem, MagicSystem::WardState, MagicSystem::WardState::kNone, MagicSystem::WardState::kAbsorb, MagicSystem::WardState::kBreak: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MagicSystem.h
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm, TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::AsCharacter: GUESS(low); a form-type checked cast to Character
// Character::Function6d84d0: GUESS(low); CrashLogger gives this address only a placeholder name on Character; presumably returns the actor's ward state
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, g_format18388d0, a_thisObj, a_param1, a_result, actor, state: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

namespace MagicSystem
{
    enum class WardState
    {
        kNone = 0,
        kAbsorb = 1,
        kBreak = 2
    };
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Character;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as a Character when its form type says it is one, otherwise null.
    Character* AsCharacter();

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
};

class Character : public Actor
{
public:
    MagicSystem::WardState Function6d84d0();  // compared callee: 0x6d84d0
};

inline Character* TESObjectREFR::AsCharacter()
{
    return formType == FormType::ActorCharacter ? static_cast<Character*>(this) : nullptr;
}

extern const char g_format18388d0[];

class ConditionFunctions
{
public:
    static bool IsWardState(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};

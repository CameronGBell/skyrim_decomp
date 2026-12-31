// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetThreatRatio: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetThreatRatio
// TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::AsCharacter: GUESS(low); a form-type checked cast to Character
// Character::Function6c9130, a_arg: GUESS(low); declared as in the merged unit skyrim_shared/actors/Character_71d790.h; called on each actor with the same argument
// g_format18381f0, g_format1838218: GUESS(low); the format the ratio is printed with and the message for a missing actor
// TESObjectREFR::unk20, a_thisObj, a_param1, a_param2, a_result, actor, other, own, log, kThreatArgument: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"
#include "../forms/TESForm.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Character;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as a Character when its form type says it is one, otherwise null.
    Character* AsCharacter() { return formType == FormType::ActorCharacter ? reinterpret_cast<Character*>(this) : nullptr; }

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
    float Function6c9130(float a_arg);  // compared callee: 0x6c9130
};

extern const char g_format18381f0[];
extern const char g_format1838218[];

class ConditionFunctions
{
public:
    static bool GetThreatRatio(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

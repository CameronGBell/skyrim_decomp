// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetFlyingState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// FLY_STATE, ActorState1, ActorState1::flyState, Actor::actorState1, Actor::GetFlyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on ActorState there (RE/A/ActorState.h); actorState1 at 0xC8 as in the merged unit skyrim_shared/conditions/ConditionFunctions_33dc70.h
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorState1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the fly state bits are named
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, Actor::unk30, ActorState1::unknown00, ActorState1::unknown21: GUESS(low)
// g_format1838c00, g_format1838c18, g_format1838c48, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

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

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t unk20[0x10];  // 20
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0
};

struct ActorState1
{
    std::uint32_t unknown00 : 18;  // 0:00
    FLY_STATE     flyState : 3;    // 0:18
    std::uint32_t unknown21 : 11;  // 0:21
};

class Actor : public TESObjectREFR
{
public:
    // Returns the actor's fly state.
    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    std::uint8_t unk30[0x98];  // 030
    ActorState1  actorState1;  // 0C8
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

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetHitLocation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, HitData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, HitData::damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), damageLimb at 0x8C (RE/H/HitData.h), signed here as the compared code converts it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// Function6cb820: GUESS(low); the name the merged unit unmapped/support/FreeFunction_339a00.h gives the callee, here read as the actor's last hit data
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, HitData::unk00, a_thisObj, a_param1, a_param2, a_result, a_actor, actor, kNoHitLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
};

class HitData
{
public:
    std::uint8_t unk00[0x8C];  // 00
    std::int32_t damageLimb;   // 8C
};
static_assert(offsetof(HitData, damageLimb) == 0x8C, "HitData::damageLimb offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");

// Returns the data of the last hit the actor took, or null when there is none (a guess).
HitData* Function6cb820(Actor* a_actor);  // compared callee: 0x6cb820

class ConditionFunctions
{
public:
    static bool GetHitLocation(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

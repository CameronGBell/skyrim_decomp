// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsTurning: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, IMovementState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; the bases of Actor at 0x00, 0xA0, 0xB8 and 0xC0 in this build
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// IMovementState::DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 0x06 (RE/I/IMovementState.h)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, MagicTarget::unk08, ActorState::unk08, Slot01 to Slot05, a_thisObj, a_param1, a_param2, a_result, speed, kTurnThreshold, kTurningLeft, kTurningRight: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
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

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementState
{
public:
    virtual ~IMovementState();             // 00
    virtual void  Slot01();                // 01
    virtual void  Slot02();                // 02
    virtual void  Slot03();                // 03
    virtual void  Slot04();                // 04
    virtual void  Slot05();                // 05
    virtual float DoGetRotationSpeed();    // 06
};

class ActorState : public IMovementState
{
public:
    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
};

class ConditionFunctions
{
public:
    static bool IsTurning(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

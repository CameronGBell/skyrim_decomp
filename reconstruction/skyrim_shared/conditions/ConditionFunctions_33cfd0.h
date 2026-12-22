// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetMovementSpeed: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, MagicTarget, ActorValueOwner, IMovementState, ActorState, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Actor derives from TESObjectREFR, MagicTarget, ActorValueOwner and ActorState, which puts ActorState at 0xC0 for this runtime (RE/A/Actor.h)
// FormType, FormType::ActorCharacter, TESForm::formType, IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), DoGetMovementSpeed in vtable slot 0x05 (RE/I/IMovementState.h)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, MagicTarget::unk08, Slot01, Slot02, Slot03, Slot04: GUESS(low)
// g_format1838f08, g_format1838f28, g_format1838f58: GUESS(low); the format the speed is printed with, and the messages for a reference that is not an actor and for a missing reference
// a_thisObj, a_result, actor: GUESS(low)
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

class TESObjectREFR : public TESForm
{
public:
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
    virtual ~IMovementState();           // 00
    virtual void  Slot01();              // 01
    virtual void  Slot02();              // 02
    virtual void  Slot03();              // 03
    virtual void  Slot04();              // 04
    virtual float DoGetMovementSpeed();  // 05
};

class ActorState : public IMovementState
{
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};

extern const char g_format1838f08[];
extern const char g_format1838f28[];
extern const char g_format1838f58[];

class ConditionFunctions
{
public:
    static bool GetMovementSpeed(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

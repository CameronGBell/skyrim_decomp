// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the included skyrim_shared/conditions/Script.h, labelled there; a sibling body).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetCurrentShoutVariation: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetCurrentShoutVariation
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A, data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h), currentProcess at 0xF8 (RE/A/Actor.h)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm, TESBoundObject, TESObjectREFR, Actor, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::Function700080: GUESS(low); the merged unit skyrim/ai/ActorProcess_700020.h uses the same name
// g_format1838940: GUESS(low); the format the console line is printed with
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, OBJ_REFR::unk08, Actor::unk50, a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// actor: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (CC0-1.0); nothing was adapted from it
// Adapted bodies: none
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

    const char* GetFullName() const;  // compared callee: 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x8];       // 08
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    TESBoundObject* GetBaseObject() const { return data.objectReference; }
    Actor*          AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }  // null for a reference that is not an actor

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class AIProcess
{
public:
    std::int32_t Function700080();  // compared callee: 0x700080
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk50[0xA8];      // 50
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern const char g_format1838940[];

class ConditionFunctions
{
public:
    static bool GetCurrentShoutVariation(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};

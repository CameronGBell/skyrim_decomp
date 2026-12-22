// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::HasFamilyRelationshipAny: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESBoundObject, TESObjectREFR, Actor, TESNPC, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), data at 0x40 with objectReference at 0x00 (RE/T/TESObjectREFR.h)
// TESNPC::HasFamilyRelationship: SIBLING(fo4-private@1b765c70, author-permission); declared as the merged unit skyrim_shared/actors/TESNPC_3bed50.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, g_format1838778, a_thisObj, a_result, actor: GUESS(low)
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

class TESBoundObject : public TESForm
{
public:
};

class TESNPC : public TESBoundObject
{
public:
    bool HasFamilyRelationship() const;  // compared callee: 0x3bed50
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor();

    // Returns the base object the reference was placed from.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
public:
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char g_format1838778[];

class ConditionFunctions
{
public:
    static bool HasFamilyRelationshipAny(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

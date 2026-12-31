// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::HasFamilyRelationshipAny: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, Actor, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESObjectREFR::data, TESObjectREFR::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 (RE/T/TESObjectREFR.h)
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
// TESNPC::HasFamilyRelationship: SIBLING(fo4-private@1b765c70, author-permission); declared as the merged unit skyrim_shared/actors/TESNPC_3bed50.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESObjectREFR::unk20, g_format1838778, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"
#include "../forms/TESForm_6b3a20.h"
#include "../refs/OBJ_REFR_2e1810.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESBoundObject
{
public:
    bool HasFamilyRelationship() const;  // compared callee: 0x3bed50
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

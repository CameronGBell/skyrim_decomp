// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetCombatGroupMemberCount: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// CombatGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetCombatGroup in vtable slot 0xD4 (RE/A/Actor.h), members at 0x20 (RE/C/CombatGroup.h)
// CombatMemberArray, CombatMemberArray::size: STANDIN GUESS(low); the header of the members array, whose element count sits at 0x10 as in a CommonLibSSE-NG BSTArray
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// CombatGroup::unk00, CombatMemberArray::unk00, CombatMemberArray::count, g_format1839b40, a_thisObj, a_result, actor, group: GUESS(low)
// TESForm, FormType::ActorCharacter, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::GetCombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
#pragma once

#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class CombatGroup;

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

struct CombatMemberArray
{
    // Returns the number of members.
    std::uint32_t size() const { return count; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t count;        // 10
};
static_assert(offsetof(CombatMemberArray, count) == 0x10, "CombatMemberArray::count offset");

class CombatGroup
{
public:
    std::uint8_t      unk00[0x20];  // 00
    CombatMemberArray members;      // 20
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");

extern const char g_format1839b40[];

class ConditionFunctions
{
public:
    static bool GetCombatGroupMemberCount(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

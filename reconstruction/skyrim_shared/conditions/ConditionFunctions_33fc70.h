// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsInFriendStatewithPlayer: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm, TESObjectREFR, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSRelationship: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSRelationship::RELATIONSHIP_LEVEL, BGSRelationship::RELATIONSHIP_LEVEL::kFriend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSRelationship.h
// BGSRelationship::GetRelationshipValue: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/perks/BGSRelationship_3a4ef0.h
// Actor::IsBribed_1405D1EB0, Actor::IsIntimidated_1405D1E00: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged units skyrim_shared/actors/Actor_675040.h and Actor_674f90.h; the suffixed spellings are the ones those units bind
// PlayerCharacter::Function758610, a_subject: GUESS(low); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_758610.h; presumably the player relationship value towards the actor
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_player3230778: GUESS(low); the player pointer as other merged units name it
// TESForm::unk08, TESForm::unk1B, a_index, g_format1839b68, a_thisObj, a_result, actor: GUESS(low)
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
};

class Actor : public TESObjectREFR
{
public:
    bool IsBribed_1405D1EB0();       // compared callee: 0x675040
    bool IsIntimidated_1405D1E00();  // compared callee: 0x674f90
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    std::int32_t Function758610(Actor* a_subject);  // compared callee: 0x758610
};

class BGSRelationship
{
public:
    enum class RELATIONSHIP_LEVEL
    {
        kFriend = 3
    };

    static std::uint32_t GetRelationshipValue(std::int32_t a_index);  // compared callee: 0x3a4ef0
};

extern PlayerCharacter* g_player3230778;

extern const char g_format1839b68[];

class ConditionFunctions
{
public:
    static bool IsInFriendStatewithPlayer(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsInFriendStatewithPlayer: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// BGSRelationship: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BGSRelationship::RELATIONSHIP_LEVEL, BGSRelationship::RELATIONSHIP_LEVEL::kFriend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSRelationship.h
// BGSRelationship::GetRelationshipValue: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/perks/BGSRelationship_3a4ef0.h
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// a_index, g_format1839b68, a_thisObj, a_result, actor: GUESS(low)
// FormType::ActorCharacter, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor::IsBribed_1405D1EB0, Actor::IsIntimidated_1405D1E00: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::Function758610, g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstdint>

#include "Script.h"

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class BGSRelationship
{
public:
    enum class RELATIONSHIP_LEVEL
    {
        kFriend = 3
    };

    static std::uint32_t GetRelationshipValue(std::int32_t a_index);  // compared callee: 0x3a4ef0
};

extern const char g_format1839b68[];

class ConditionFunctions
{
public:
    static bool IsInFriendStatewithPlayer(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

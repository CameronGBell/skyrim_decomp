// Source exposure: mixed (the pinned image listing and the names of its settings; community headers; sibling sources: through the included ActorValueOwner_447180.h, and one function of the New Vegas sibling that was read and not used).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/combatformulas.cpp:1662 (read while drafting; no name, declaration or body was taken from it; the names here follow the settings of the image; CC0-1.0)
// fGunSpreadSkillMult, fGunSpreadSkillBase, fGunSpreadCondMult, fGunSpreadCondBase, fGunSpreadDriftMult, fGunSpreadDriftBase, fGunSpreadIronSightsMult, fGunSpreadIronSightsBase, fGunSpreadCrouchMult, fGunSpreadCrouchBase, fGunSpreadWalkMult, fGunSpreadWalkBase, fGunSpreadRunMult, fGunSpreadRunBase, fGunSpreadArmBase, fGunSpreadArmMult, fGunSpreadHeadBase, fGunSpreadHeadMult: EXE_STRING; the names the settings carry in the image
// Actor, TESObjectWEAP, TESObjectWEAP::Data, TESObjectWEAP::weaponData, TESObjectWEAP::Data::skill: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorValueOwner, ActorValue: from ActorValueOwner_447180.h, labelled there
// Function41fda0, GetSpreadTerm, TESObjectWEAP::GetSkill, g_player31df300, a_owner, a_weapon, a_condition, a_drift, a_ironSights, a_crouch, a_walk, a_run, a_value, a_mult, a_base, kDegreesPerRadian, unk000, unk00, unk08, ActorBasePart: GUESS(low)
#pragma once

#include "ActorValueOwner_447180.h"

#include "../../bsmain/SettingT.h"

class GameSettingCollection;

#include <cstddef>
#include <cstdint>

// The part of an actor before its actor value base.
struct ActorBasePart
{
    virtual ~ActorBasePart();  // 00

    std::uint8_t unk08[0xB0];  // 08
};

class Actor : public ActorBasePart, public ActorValueOwner
{};
static_assert(sizeof(ActorBasePart) == 0xB8, "the actor value base of an actor sits at 0xB8");

// Partial view: only the skill of the weapon data.
class TESObjectWEAP
{
public:
    struct Data
    {
        std::uint8_t unk00[0x28];  // 00
        ActorValue   skill;        // 28
    };

    // The skill that the weapon is used with.
    ActorValue GetSkill() const { return weaponData.skill; }

    std::uint8_t unk000[0x168];  // 000
    Data         weaponData;     // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

extern Actor* g_player31df300;  // data at 0x31df300

extern SettingT<GameSettingCollection> fGunSpreadSkillMult;  // data at 0x20a7698
extern SettingT<GameSettingCollection> fGunSpreadSkillBase;  // data at 0x20a7680
extern SettingT<GameSettingCollection> fGunSpreadCondMult;  // data at 0x20a7668
extern SettingT<GameSettingCollection> fGunSpreadCondBase;  // data at 0x20a7650
extern SettingT<GameSettingCollection> fGunSpreadDriftMult;  // data at 0x20a7758
extern SettingT<GameSettingCollection> fGunSpreadDriftBase;  // data at 0x20a7740
extern SettingT<GameSettingCollection> fGunSpreadIronSightsMult;  // data at 0x20a7788
extern SettingT<GameSettingCollection> fGunSpreadIronSightsBase;  // data at 0x20a7770
extern SettingT<GameSettingCollection> fGunSpreadCrouchMult;  // data at 0x20a77b8
extern SettingT<GameSettingCollection> fGunSpreadCrouchBase;  // data at 0x20a77a0
extern SettingT<GameSettingCollection> fGunSpreadWalkMult;  // data at 0x20a77e8
extern SettingT<GameSettingCollection> fGunSpreadWalkBase;  // data at 0x20a77d0
extern SettingT<GameSettingCollection> fGunSpreadRunMult;  // data at 0x20a7818
extern SettingT<GameSettingCollection> fGunSpreadRunBase;  // data at 0x20a7800
extern SettingT<GameSettingCollection> fGunSpreadArmBase;  // data at 0x20a76b0
extern SettingT<GameSettingCollection> fGunSpreadArmMult;  // data at 0x20a76c8
extern SettingT<GameSettingCollection> fGunSpreadHeadBase;  // data at 0x20a7710
extern SettingT<GameSettingCollection> fGunSpreadHeadMult;  // data at 0x20a7728

float Function41fda0(ActorValueOwner* a_owner, const TESObjectWEAP* a_weapon, float a_condition, float a_drift, bool a_ironSights,
                     bool a_crouch, bool a_walk, bool a_run);

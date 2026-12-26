// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via skyrim_shared/forms/TESForm.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESForm, FormType, formType: declared and labelled in the included skyrim_shared/forms/TESForm.h
// TESObjectREFR_739610: GUESS(low) STANDIN; a partial view of a placed reference, here only the base of the player view
// PlayerCharacter_739610: GUESS(low) STANDIN; a partial view of the player character
// PlayerCharacter_739610::GetArmorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget_739610: GUESS(low) STANDIN; the actor base before the value owner, only its virtual table and size
// ActorValueOwner_739610: GUESS(low) STANDIN; the actor value base, only the slots this unit calls
// GetArmorRatingSkillMultiplier: CRASHLOGGER_PDB(59818@2026.10.24); ActorValueOwner::GetArmorRatingSkillMultiplier in the names map
// GetActorValue: CRASHLOGGER_PDB(59818@2026.10.24); slot 01 of the ActorValueOwner virtual table record
// a_value, a_actorValue: GUESS(low)
// TESObjectARMO_739610: GUESS(low) STANDIN; a partial view of an armor form
// TESObjectARMO_739610::GetSkill: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectARMO::GetSkill in the names map
// armorType: CRASHLOGGER_PDB(59818@2026.10.24); the BIPED_MODEL record
// kClothing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSBipedObjectForm.h
// kArmorFormType: GUESS(low)
// InventoryEntryData_739610, GetArmorRating_2295e0, a_skill, a_skillMultiplier: GUESS(low) STANDIN; an inventory entry, only its object and the rating call
// object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/InventoryEntryData.h
// HandleEntryPoint, a_entryPoint, a_perkOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSEntryPoint.h; the perk entry point call at 0x38cff0
// unk08, unk20: GUESS(low); filler named by its offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class MagicTarget_739610
{
public:
    virtual ~MagicTarget_739610();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner_739610
{
public:
    virtual ~ActorValueOwner_739610();                        // 00
    virtual float GetActorValue(std::uint32_t a_actorValue);  // 01

    float GetArmorRatingSkillMultiplier(float a_value);
};

constexpr FormType kArmorFormType = static_cast<FormType>(0x1A);

class TESObjectARMO_739610 : public TESForm
{
public:
    // guess: the armor type that carries no armor rating.
    static constexpr std::uint32_t kClothing = 2;

    std::uint32_t GetSkill() const;

    std::uint8_t  unk20[0x19C];  // 020
    std::uint32_t armorType;     // 1BC
};
static_assert(offsetof(TESObjectARMO_739610, armorType) == 0x1BC, "armorType offset");

class InventoryEntryData_739610
{
public:
    float GetArmorRating_2295e0(float a_skill, float a_skillMultiplier);

    TESForm* object;  // 00
};

// A partial view of a placed reference, only as the base of the player view.
class TESObjectREFR_739610 : public TESForm
{
public:
    std::uint8_t unk20[0x80];  // 20
};

// A partial view of the player character.
class PlayerCharacter_739610 :
    public TESObjectREFR_739610,     // 00
    public MagicTarget_739610,       // A0
    public ActorValueOwner_739610    // B8
{
public:
    float GetArmorValue(InventoryEntryData_739610* a_entry);
};
static_assert(sizeof(TESObjectREFR_739610) == 0xA0, "reference view size");

void HandleEntryPoint(std::uint32_t a_entryPoint, PlayerCharacter_739610* a_perkOwner, ...);

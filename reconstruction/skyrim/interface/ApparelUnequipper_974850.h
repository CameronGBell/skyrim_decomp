// Source exposure: mixed (run-time type information; community headers; sibling decompilation code through BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApparelUnequipper: EXE_RTTI
// TESRace, RACE_DATA, RACE_DATA::headObject, RACE_DATA::hairObject, TESRace::data, a_race: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, PlayerCharacter, ActorEquipManager, UnequipObject, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace, a_entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_actorEquipManager, g_playerCharacter, firstSlot, secondSlot, unequipped, a_unequipped, unk00, unk000: GUESS(low)
// ApparelUnequipper: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
#pragma once

#include "../../bscore/BSTArray_3aa130.h"
#include "../../skyrim_shared/inventory/IItemChangeVisitor_974850.h"

class BGSEquipSlot;
class PlayerCharacter;

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(PlayerCharacter* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1, const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true, bool a_applyNow = false, const BGSEquipSlot* a_slotToReplace = nullptr);
};

extern ActorEquipManager* g_actorEquipManager;  // 0x31a42f8
extern PlayerCharacter*   g_playerCharacter;    // 0x3230778

// Partial view: the body slots of the head and the hair, which the race menu has to show.
struct RACE_DATA
{
    std::uint8_t unk00[0x44];  // 00
    std::int32_t headObject;   // 44
    std::int32_t hairObject;   // 48
};
static_assert(offsetof(RACE_DATA, headObject) == 0x44, "RACE_DATA::headObject offset");

class TESRace
{
public:
    std::uint8_t unk000[0xE8];  // 000
    RACE_DATA    data;          // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Takes the player's weapons off, and the armor in either of two body slots, and remembers what it took off.
// The image keeps the class in an unnamed namespace.
class ApparelUnequipper : public InventoryChanges::IItemChangeVisitor
{
public:
    // Looks for what covers the head and the hair of the race.
    ApparelUnequipper(const TESRace* a_race, BSTArray<TESBoundObject*, BSTArrayHeapAllocator>* a_unequipped) :
        unequipped(a_unequipped)
    {
        firstSlot = a_race->data.headObject;
        secondSlot = a_race->data.hairObject;
    }

    std::uint32_t Visit(InventoryEntryData* a_entry) override;  // 01, compared: 0x974850

    std::int32_t                                      firstSlot;   // 08
    std::int32_t                                      secondSlot;  // 0C
    BSTArray<TESBoundObject*, BSTArrayHeapAllocator>* unequipped;  // 10
};
static_assert(sizeof(ApparelUnequipper) == 0x18, "ApparelUnequipper size");

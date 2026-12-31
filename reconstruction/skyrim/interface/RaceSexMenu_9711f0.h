// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information and sibling decompilation code through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: STANDIN GUESS(low); nothing names the owner, but the array at 0x170 lies as that of the menu in the merged RaceSexMenu_9718d0.h, and the functions around are the menu's
// EquipObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager_9711f0: STANDIN GUESS(low); adds that function to the class of the included header
// race, GetInventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoReset3D, a_updateWeight: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsscript/ConsoleFunctions_378070.h
// CastPermanentMagic, a_reset, a_actorBase, a_race, a_every: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/actors/Actor_6715d0.h
// SetApparelWorn9711f0, InventoryChangesOwner, VisitWornItems, unequippedApparel, a_worn, a_visitor, unk000: GUESS(low)
// ApparelUnequipper, TESRace, BSTArray, TESBoundObject, IItemChangeVisitor: from ApparelUnequipper_974850.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ApparelUnequipper_974850.h"

// The changes to an inventory. The included header has InventoryChanges as a namespace for the visitor only, so the class has another name here.
class InventoryChangesOwner
{
public:
    void VisitWornItems(InventoryChanges::IItemChangeVisitor& a_visitor);  // callee at 0x237300
};

class PlayerCharacter
{
public:
    InventoryChangesOwner* GetInventoryChanges();                                                 // callee at 0x22b2c0
    void                   CastPermanentMagic(bool a_reset, bool a_actorBase, bool a_race, bool a_every);  // callee at 0x6d6020
    void                   DoReset3D(bool a_updateWeight);                                        // callee at 0x739a40

    std::uint8_t unk000[0x1F8];  // 000
    TESRace*     race;           // 1F8
};
static_assert(offsetof(PlayerCharacter, race) == 0x1F8, "PlayerCharacter::race offset");

class ActorEquipManager_9711f0 : public ActorEquipManager
{
public:
    void EquipObject(PlayerCharacter* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow);  // callee at 0x6dc310
};

class RaceSexMenu
{
public:
    // Takes off what hides the head and the hair, and the weapons, or puts it back on.
    void SetApparelWorn9711f0(bool a_worn);  // compared: 0x9711f0

    std::uint8_t                                     unk000[0x170];      // 000
    BSTArray<TESBoundObject*, BSTArrayHeapAllocator> unequippedApparel;  // 170
};
static_assert(offsetof(RaceSexMenu, unequippedApparel) == 0x170, "RaceSexMenu::unequippedApparel offset");

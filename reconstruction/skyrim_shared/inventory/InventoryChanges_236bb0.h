// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling sources and the 2013 map symbol names (HasLeveledItem), through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, TESForm, TESForm::formType, TESBoundObject, BGSBipedObjectForm, TESObjectWEAP, TESObjectWEAP::animationType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetBipedObjectForm, FillsBipedSlot: as in the merged skyrim_shared/inventory/IItemChangeVisitor_974850.h
// gWeaponSlotMasks: GUESS(low); as in the merged skyrim_shared/inventory/InventoryChanges.h
// InventoryChanges::Function236bb0: GUESS(low); as the merged callers name it
// a_slot, a_armorOnly, a_lightInsteadOfWeapon, a_left, a_link, HasLeveledList: GUESS(low)
// kArmorFormType, kLightFormType, kWeaponFormType, kAmmoFormType, kNoSlot, kFirstWeaponSlot, kLastWeaponSlot, kAmmoSlot, kBowType, kCrossbowType, kInventoryMemoryContext, unk1B: GUESS(low)
// InventoryEntryData, ExtraDataList, BSSimpleList: from skyrim_shared/inventory/InventoryEntryData_22a2c0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (bscore/AutoMemContext.h, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (through skyrim_shared/inventory/InventoryEntryData_22a2c0.h; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "InventoryEntryData_22a2c0.h"

// The form types that the search tells apart.
constexpr std::uint8_t kArmorFormType = 0x1A;
constexpr std::uint8_t kLightFormType = 0x1F;
constexpr std::uint8_t kWeaponFormType = 0x29;
constexpr std::uint8_t kAmmoFormType = 0x2A;

// The numbers that the callers pass to say what is looked for: a part of the body, one of the slots of the weapon types,
// or none, which is what a bow or a crossbow is looked for with.
constexpr std::int32_t kNoSlot = -1;
constexpr std::int32_t kFirstWeaponSlot = 0x20;
constexpr std::int32_t kLastWeaponSlot = 0x28;
constexpr std::int32_t kAmmoSlot = 0x29;

// The weapon types of a bow and of a crossbow.
constexpr std::int8_t kBowType = 7;
constexpr std::int8_t kCrossbowType = 9;

// The allocation context of what an inventory makes.
constexpr std::uint32_t kInventoryMemoryContext = 0x62;

// The slot that each weapon type goes into.
extern const std::int32_t gWeaponSlotMasks[10];  // data at 0x207b1b0

// Partial view of any record of the game data.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

// What an item covers on the body of its wearer.
class BGSBipedObjectForm
{
public:
    bool FillsBipedSlot(std::int32_t a_slot) const;  // callee at 0x1d2170
};

// An item that an inventory can hold.
class TESBoundObject : public TESForm
{
public:
    BGSBipedObjectForm* GetBipedObjectForm();  // callee at 0x1d21c0
};

// Partial view of a weapon.
class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint8_t unk1B[0x182];  // 1B
    std::int8_t  animationType; // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// The changes that an owner has to its inventory.
class InventoryChanges
{
public:
    // Makes an entry for what is worn in a slot, or null.
    InventoryEntryData* Function236bb0(std::int32_t a_slot, bool a_armorOnly, bool a_lightInsteadOfWeapon, bool a_left);  // compared: 0x236bb0

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
};

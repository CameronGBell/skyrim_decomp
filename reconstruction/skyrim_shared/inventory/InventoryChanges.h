// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// InventoryChanges, IItemChangeVisitor, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryUtils, ItemFilter, TESForm, FormType, TESBoundObject, BSTArray, BSTArrayHeapAllocator: declared and labelled in the included ItemFilter.h, forms/TESForm.h, forms/TESContainer.h and bscore/BSTArray_ce0a20.h
// ExtraDataList, ExtraDataList::IsWorn: declared and labelled in forms/ExtraDataList_1e1fd0.h
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../forms/TESContainer.h"
#include "../forms/TESForm.h"
#include "ItemFilter.h"

// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
template <class T>
struct BSSimpleList {
    T              item;  // 0x00
    BSSimpleList*  next;  // 0x08
};

// BGSOutfit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOutfit::outfitItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BGSOutfit : public TESForm {
public:
    BSTArray<TESForm*, BSTArrayHeapAllocator> outfitItems;  // 0x20
};

// BGSBipedObjectForm, BIPED_MODEL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slot mask.
// BGSBipedObjectForm::bipedModelData, BIPED_MODEL::bipedObjectSlots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BIPED_MODEL {
    std::uint32_t bipedObjectSlots;  // 0x00
};

struct BGSBipedObjectForm {
    void*       vtable;          // 0x00
    BIPED_MODEL bipedModelData;  // 0x08
};

// GetBipedObjectForm: GUESS(medium); the callee at RVA 0x1d21c0 returns the biped component of a
// form, or null.
BGSBipedObjectForm* GetBipedObjectForm(TESForm* a_form);

// TESObjectWEAP, TESObjectWEAP::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::unk20: GUESS(low); the bytes before the weapon data
// TESObjectWEAP::weaponData, Data::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares a WEAPON_TYPE byte, read here as a signed index below 10 into gWeaponSlotMasks, -1 for none
class TESObjectWEAP : public TESBoundObject {
public:
    struct Data {
        std::uint8_t pad00[0x35];    // 0x00
        std::int8_t  animationType;  // 0x35
    };

    std::uint8_t unk20[0x148];  // 0x20
    Data         weaponData;    // 0x168
};

// gWeaponSlotMasks: GUESS(low); a table of ten 32-bit masks at RVA 0x207b1b0.
extern const std::int32_t gWeaponSlotMasks[10];

// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class InventoryEntryData {
public:
    TESBoundObject*                  object;      // 0x00
    BSSimpleList<ExtraDataList*>*    extraLists;  // 0x08
    std::int32_t                     countDelta;  // 0x10
};

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESObjectREFR;


class InventoryChanges {
public:
    // IItemChangeVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    class IItemChangeVisitor {
    public:
        virtual ~IItemChangeVisitor();
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;  // slot 1, 1 means continue
    };

    void VisitInventory(IItemChangeVisitor& visitor);
    // VisitWornItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void VisitWornItems(IItemChangeVisitor& visitor);
    void InitOutfitItems(BGSOutfit* a_outfit, std::uint16_t a_npcLevel);
    bool Function234340();

    // HasQuestItem: GUESS(medium); the callee at RVA 0x234c20 answers for the whole inventory.
    bool HasQuestItem();

    // Function239600, a_item, a_filter: GUESS(low); the callee at RVA 0x239600 counts an object in the inventory, keeping the entries the filter accepts.
    std::int32_t Function239600(TESBoundObject* a_item, InventoryUtils::ItemFilter* a_filter);

    // GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0x2395c0, the count of an object in the inventory
    // a_object: GUESS(low); its parameter
    // The CrashLogger prototype and the unit inventory/InventoryChanges_2395c0.h (which defines it on its own copy of
    // the class) give a 16-bit result; it is declared 32-bit here because its caller 0x6efd80
    // stores a 32-bit count. Which width is right is open.
    std::int32_t GetItemCount(TESBoundObject* a_object);

    BSSimpleList<InventoryEntryData*>* entryList;  // 0x00
    TESObjectREFR*                     owner;      // 0x08
};

// OutfitItemCapture, ForEachOutfitItemGuess: GUESS
// The callee at RVA 0x23fa80 has no community name.
// InitOutfitItems hands it the outfit's item array and a small capture block (outfit, this, level).
struct OutfitItemCapture {
    BGSOutfit*         outfit;  // 0x00
    InventoryChanges*  self;    // 0x08
    std::uint16_t      level;   // 0x10
};
void ForEachOutfitItemGuess(BSTArray<TESForm*, BSTArrayHeapAllocator>* a_items, OutfitItemCapture& a_capture);

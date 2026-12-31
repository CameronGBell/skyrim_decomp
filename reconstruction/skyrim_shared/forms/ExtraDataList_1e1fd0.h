// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: CommonLibSSE-NG declarations and Address Library names, as labelled below.
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 2b07cb3e.
// Stand-in declarations of an extra data list for the units that include this header.
// ExtraDataList, ExtraDataList::GetEnchantment: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::GetTeleportData, ExtraDataList::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callees at RVA 0x1644b0 (id 11688) and 0x164c20 (id 11717)
// ExtraDataList::IsWorn: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); Address Library id 11696, the callee at RVA 0x164630 takes two flags and decides whether the list marks the item as worn
// ExtraDataList::GetExtraLocation, ExtraDataList::Unk15eb00, ExtraDataList::Unk166af0, ExtraDataList::Function16c9f0, ExtraDataList::Function16cb90, a_eitherHand, a_noLeft: GUESS(low); the two IsWorn parameter names are placeholders; the callees at RVA 0x16a1f0, 0x15eb00, 0x166af0, 0x16c9f0 and 0x16cb90
// BSExtraData, BaseExtraList, BaseExtraList::~BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSExtraData and PresenceBitfield are only declared here
// BSReadWriteLock: declared and labelled in the included bscore/BSReadWriteLock.h
// DoorTeleportData, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque here
#pragma once

#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

enum class FormType : std::uint8_t;
class BGSLocation;
class EnchantmentItem;
class InventoryChanges;
class TESObjectREFR;
struct DoorTeleportData;

class BSExtraData;
struct PresenceBitfield;

// The records of a list and the bits that say which kinds it has.
class BaseExtraList {
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of one object with its lock.
class ExtraDataList {
public:
    EnchantmentItem* GetEnchantment();

    // reads a location from the list
    BGSLocation* GetExtraLocation() const;

    DoorTeleportData* GetTeleportData() const;

    // takes the same argument as TESObjectREFR::GetInventoryChanges
    InventoryChanges* GetInventoryChanges(FormType a_type) const;

    void Unk15eb00(TESObjectREFR* a_ref);
    void* Unk166af0() const;

    // per-light extra data
    void Function16c9f0();
    bool Function16cb90() const;

    // whether the list marks its item as worn
    bool IsWorn(bool a_eitherHand, bool a_noLeft);

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EquipParams6dc220, extraDataList, count, equipSlot, unk18, queueEquip, forceEquip, playSounds, applyNow, locked: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ObjectEquipParams of 0x6dc0d0 has no constructor, which this function needs
// EquipManager6dc220, EquipEntry, EquipObject, Entry6dc220, ExtraNode6dc220, ExtraList6dc220, IsWorn, object, extraLists, item, next, a_actor, a_entry, a_count, a_slot: GUESS(low) STANDIN
// ActorObj_6dd610, FormObj_6dd610, Function6dd610: from FreeFunction_6dd610.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_6dd610.h"

class ExtraList6dc220
{
public:
    bool IsWorn(bool a_eitherHand, bool a_leftHand) const;  // callee at 0x164630
};

// One link of a list; the last one holds nothing.
struct ExtraNode6dc220
{
    ExtraList6dc220* item;  // 00
    ExtraNode6dc220* next;  // 08
};

// An object of an inventory and the extra data of its copies.
struct Entry6dc220
{
    FormObj_6dd610*  object;      // 00
    ExtraNode6dc220* extraLists;  // 08
};

// How an object is to be equipped.
struct EquipParams6dc220
{
    EquipParams6dc220(ExtraList6dc220* a_extraDataList, std::int32_t a_count, void* a_slot) :
        extraDataList(a_extraDataList),
        count(a_count),
        equipSlot(a_slot),
        unk18(nullptr),
        queueEquip(true),
        forceEquip(false),
        playSounds(true),
        applyNow(false),
        locked(false)
    {}

    ExtraList6dc220* extraDataList;  // 00
    std::int32_t     count;          // 08
    void*            equipSlot;      // 10
    void*            unk18;          // 18
    bool             queueEquip;     // 20
    bool             forceEquip;     // 21
    bool             playSounds;     // 22
    bool             applyNow;       // 23
    bool             locked;         // 24
};
static_assert(offsetof(EquipParams6dc220, equipSlot) == 0x10, "equipSlot offset");
static_assert(offsetof(EquipParams6dc220, locked) == 0x24, "locked offset");

class EquipManager6dc220
{
public:
    // Equips a_count copies of the object of an entry; without a slot the default one is used.
    void EquipEntry(ActorObj_6dd610* a_actor, const Entry6dc220* a_entry, std::int32_t a_count, void* a_slot);  // compared: 0x6dc220

    void EquipObject(ActorObj_6dd610* a_actor, FormObj_6dd610* a_object, const EquipParams6dc220& a_params);  // callee at 0x6de920
};

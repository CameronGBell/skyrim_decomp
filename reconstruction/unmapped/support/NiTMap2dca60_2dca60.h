// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTMap2dca60: GUESS(low); the RTTI calls it NiTMap of a NiAVObject pointer and an unnamed QUEUED_ATTACH
// QueuedAttach2dca60, DeleteItem, Item, a_item, first, flag, key, next, second, third, value: GUESS(low); the PDB calls the function free_value
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name only
// NiPointer, NiRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiAVObject;

// What is attached later. Its destructor is at 0x2dc4a0.
struct QueuedAttach2dca60
{
    // Starts without objects.
    QueuedAttach2dca60() : flag(false) {}

    NiPointer<NiRefObject> first;   // 00
    NiPointer<NiRefObject> second;  // 08
    NiPointer<NiRefObject> third;   // 10
    bool                   flag;    // 18
};
static_assert(sizeof(QueuedAttach2dca60) == 0x20, "QueuedAttach2dca60 size");

class NiTMap2dca60
{
public:
    struct Item
    {
        Item*              next;   // 00
        NiAVObject*        key;    // 08
        QueuedAttach2dca60 value;  // 10
    };
    static_assert(sizeof(Item) == 0x30, "NiTMap2dca60::Item size");

    // Empties an item and frees it.
    virtual void DeleteItem(Item* a_item);  // compared: 0x2dca60, slot 6 of the table
};

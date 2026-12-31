// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Owner_bebdd0: GUESS(low) STANDIN
// items, unk18, unk20, unk28, Clear, a_items, item, count, i: GUESS(low)
// BSTArray_bec720, ArrayElement_bec720, entries, size, Deallocate, BSTSmartPointer, CountedObject, Reset: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTSmartPointer.h"
#include "BSTArray_bec720.h"

// The owner of a list of entries and of one shared object; which class it is is not known.
class Owner_bebdd0
{
public:
    ~Owner_bebdd0();  // compared: 0xbebdd0

    BSTArray_bec720                items;  // 00
    std::uint64_t                  unk18;  // 18
    std::uint64_t                  unk20;  // 20
    BSTSmartPointer<CountedObject> unk28;  // 28
};

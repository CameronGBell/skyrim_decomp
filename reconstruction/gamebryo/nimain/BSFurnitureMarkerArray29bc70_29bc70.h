// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xff1450 (reconstruction/gamebryo/nimain/BSFurnitureMarkerArrayff1450_ff1450.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: GUESS(low); name inherited from the matched twin at 0xff1450, no RTTI evidence for this address
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Functionce0c10, BSFurnitureMarkerArray29bc70, BSFurnitureMarkerArray29bc70::Function29bc70, Element29bc70, Element29bc70::unk00, Element29bc70::unk08, Element29bc70::unk10, markers, slotCount, usedCount, owner, unk00, unk10, a_extra, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_helper: GUESS(low)
#pragma once

#include <cstdint>
#include "BSTArrayAllocatorFunctor_29bc20.h"


// One entry of the array; only its size is used here.
struct Element29bc70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element29bc70) == 0x18, "Element29bc70 size");

// A heap array; the class name and folder are inherited from the matched twin only.
class BSFurnitureMarkerArray29bc70 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes room for a_extra more markers beyond the ones in use.
    void Function29bc70(std::uint32_t a_extra);  // compared: 0x29bc70
};

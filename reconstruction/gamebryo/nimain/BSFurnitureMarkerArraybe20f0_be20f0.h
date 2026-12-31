// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xff1450 (reconstruction/gamebryo/nimain/BSFurnitureMarkerArrayff1450_ff1450.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: GUESS(low); name inherited from the matched twin at 0xff1450, no RTTI evidence for this address
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Functionce0c10, BSFurnitureMarkerArraybe20f0, BSFurnitureMarkerArraybe20f0::Functionbe20f0, Elementbe20f0, Elementbe20f0::unk00, markers, slotCount, usedCount, owner, unk00, a_extra, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_helper: GUESS(low)
#pragma once

#include <cstdint>
#include "BSTArrayAllocatorFunctor_29bc20.h"


// One entry of the array; only its size is used here.
struct Elementbe20f0
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Elementbe20f0) == 0x8, "Elementbe20f0 size");

// A heap array; the class name and folder are inherited from the matched twin only.
class BSFurnitureMarkerArraybe20f0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes room for a_extra more markers beyond the ones in use.
    void Functionbe20f0(std::uint32_t a_extra);  // compared: 0xbe20f0
};

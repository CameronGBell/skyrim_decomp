// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarker, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Functionce0c10, BSFurnitureMarkerArrayff1450, BSFurnitureMarkerArrayff1450::Functionff1450, markers, slotCount, usedCount, owner, unk00, unk10, a_extra, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_tail, a_helper: GUESS(low)
#pragma once

#include <cstdint>
#include "BSTArrayAllocatorFunctor_29bc20.h"


class BSFurnitureMarker
{
public:
    std::uint8_t unk00[0x14];
};

// The furniture node's marker list: a heap array of markers.
class BSFurnitureMarkerArrayff1450 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes room for a_extra more markers beyond the ones in use.
    void Functionff1450(std::uint32_t a_extra);  // compared: 0xff1450
};

// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: BSTArray::Add is adapted from the sibling, through reconstruction/bscore/BSTArray_4e9760.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function55a440, Track55a440, Tracks55a440, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, CanPick, a_tracks, a_indices, a_skipOne, a_skipIndex, found, index, track: GUESS(low) STANDIN
// Add, QBuffer: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_4e9760.h"

// A track of the list; only the virtual function at slot 7 is called here.
class Track55a440
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool CanPick();  // 07
};

// The tracks to choose from.
typedef BSTArray<Track55a440*, BSTArrayHeapAllocator> Tracks55a440;

bool Function55a440(Tracks55a440& a_tracks, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_indices, bool a_skipOne, std::uint32_t a_skipIndex);  // compared: 0x55a440

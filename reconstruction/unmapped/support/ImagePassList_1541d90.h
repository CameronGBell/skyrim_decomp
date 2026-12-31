// Source exposure: mixed (the pinned image listing, community, CrashLogger and sibling material via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImagePassList_1541d90, ImagePass1541d90: STANDIN GUESS(low); nearby shader code and a bounded list of counted objects
// Append, Count, items, item, kLimit, refCount: GUESS(low); append unless the element limit has been reached
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; see BSTArray_3aa130.h
// NiPointer, IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); see CombatGroup_81f390.h
#pragma once

#include "bscore/BSTArray_3aa130.h"
#include "skyrim/ai/combat/CombatGroup_81f390.h"

class ImagePass1541d90
{
public:
    // Retain the shared object for a new owner.
    void IncRefCount()
    {
        // Other threads can own references too.
        _InterlockedIncrement(&refCount);
    }

    std::uint8_t unk00[8];  // 00
    long refCount;          // 08
};

class ImagePassList_1541d90
{
public:
    void Append(const NiPointer<ImagePass1541d90>& item);

private:
    // Number of passes already retained.
    std::uint32_t Count() const { return items.iSize; }

    std::uint8_t unk00[0x18];                                          // 00
    BSTArray<NiPointer<ImagePass1541d90>, BSTArrayHeapAllocator> items;  // 18
};

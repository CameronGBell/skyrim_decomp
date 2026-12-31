// Source exposure: mixed (the pinned image listing and community types through the included headers).
// Code origin: instantiation of bscore/BSScrapArray_6ba450.h with an entry layout from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry_11c4a10, first, second, left, right: STANDIN GUESS(low); two counted references followed by two nested arrays
// BSScrapArray_6ba450, CountedObject, BSTSmartPointer, BSScrapArray: from BSScrapArray_6ba450.h and its includes, labelled there
#pragma once

#include "bscore/BSScrapArray_6ba450.h"

struct Entry_11c4a10
{
    std::uint8_t unk00[0x20];              // 00
    BSTSmartPointer<CountedObject> first;  // 20
    std::uint8_t unk28[0x20];              // 28
    BSTSmartPointer<CountedObject> second; // 48
    BSScrapArray<void*> left;              // 50
    BSScrapArray<void*> right;             // 70
};
static_assert(sizeof(Entry_11c4a10) == 0x90, "scratch entry size");

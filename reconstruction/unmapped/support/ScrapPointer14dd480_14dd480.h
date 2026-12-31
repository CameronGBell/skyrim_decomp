// Source exposure: mixed (community headers, through the merged ScrapHeapAllocator1d04c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the way to the scrap heap follows the merged 0x61b120 (reconstruction/unmapped/support/FreeFunction_61b120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapPointer14dd480, block: GUESS(low)
#pragma once

#include "../../bscore/ScrapHeapAllocator1d04c0.h"

// Holds one block of the calling thread's scrap heap.
class ScrapPointer14dd480
{
public:
    ~ScrapPointer14dd480();  // compared: 0x14dd480

    void* block;  // 00
};

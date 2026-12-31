// Source exposure: mixed (community headers, through the merged ScrapHeapAllocator1d04c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the way to the scrap heap follows the merged 0x61b120 (reconstruction/unmapped/support/FreeFunction_61b120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14dd480 ScrapPointer14dd480::~ScrapPointer14dd480
// CI hash: 0x14dd480 ??1ScrapPointer14dd480@@QEAA@XZ
// Adapted bodies: the compared body, from the merged 0x61b120 (reconstruction/unmapped/support/FreeFunction_61b120.cpp)
#include "ScrapPointer14dd480_14dd480.h"

// Gives the block back to the scrap heap of the calling thread.
ScrapPointer14dd480::~ScrapPointer14dd480()
{
    if (block != nullptr) {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Deallocate(block);
    }
}

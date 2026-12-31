// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcea9a0 FillPoolcea9a0
// CI hash: 0xcea9a0 ?FillPoolcea9a0@@YAXPEAVBSSmallBlockAllocator@@PEAUPoolOwnercea9a0@@I@Z
// Adapted bodies: none
#include "BSSmallBlockAllocator_cea9a0.h"

// Adds pages to the pool until it has enough free blocks or the allocator has no page left.
void FillPoolcea9a0(BSSmallBlockAllocator* a_allocator, PoolOwnercea9a0* a_owner, std::uint32_t a_blockCount)
{
    BSAutoLockCS guard(a_allocator->lock);

    char* buffer = nullptr;
    while (a_owner->pool.totalFreeBlocks < a_blockCount) {
        BSSmallBlockAllocatorUtil::BlockPage* page = a_allocator->AllocBlockPage(buffer, true);
        if (!page) {
            break;
        }
        a_owner->pool.AddPage(page, buffer);
    }
}

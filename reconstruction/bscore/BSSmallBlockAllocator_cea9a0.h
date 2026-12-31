// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PoolOwnercea9a0, PoolOwnercea9a0::pool: GUESS(low) STANDIN; an object that keeps a pool behind its first eight bytes
// FillPoolcea9a0, a_owner, a_blockCount: GUESS(low)
// BSSmallBlockAllocator, BSSmallBlockAllocatorUtil::Pool, BSAutoLockCS, AllocBlockPage, AddPage: from BSSmallBlockAllocator_cea7e0.h, labelled there
#pragma once

#include "BSSmallBlockAllocator_cea7e0.h"

// A user of the allocator that keeps its own pool.
struct PoolOwnercea9a0
{
    std::uint64_t                   unk00;  // 00
    BSSmallBlockAllocatorUtil::Pool pool;   // 08
};
static_assert(offsetof(PoolOwnercea9a0, pool.totalFreeBlocks) == 0x18, "free block count offset");

// Adds pages of the allocator to the pool until it has a_blockCount free blocks.
void FillPoolcea9a0(BSSmallBlockAllocator* a_allocator, PoolOwnercea9a0* a_owner, std::uint32_t a_blockCount);  // compared: 0xcea9a0

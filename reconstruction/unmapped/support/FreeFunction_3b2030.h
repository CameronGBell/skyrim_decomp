// Source exposure: mixed (community headers; the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: declared and labelled in the included header.
// Function3b2030, Entry_3b2030, Owner_3b2030, ReallocateMem_3b2030, AllocMem_3b2030, ReallocMem_3b2030, FreeMem_3b2030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"

struct Entry_3b2030
{
    std::uint32_t unk00;     // 00
    std::uint8_t  flag04;    // 04
    float         weight08;  // 08
    void*         ptr10;     // 10
};
static_assert(sizeof(Entry_3b2030) == 0x18, "Entry_3b2030 size");
static_assert(offsetof(Entry_3b2030, flag04) == 0x04, "Entry_3b2030::flag04 offset");
static_assert(offsetof(Entry_3b2030, weight08) == 0x08, "Entry_3b2030::weight08 offset");
static_assert(offsetof(Entry_3b2030, ptr10) == 0x10, "Entry_3b2030::ptr10 offset");

struct Owner_3b2030
{
    std::uint8_t  unk00[0x48];  // 00
    std::uint32_t count48;      // 48
    Entry_3b2030* items50;      // 50
};
static_assert(offsetof(Owner_3b2030, count48) == 0x48, "Owner_3b2030::count48 offset");
static_assert(offsetof(Owner_3b2030, items50) == 0x50, "Owner_3b2030::items50 offset");

void* ReallocateMem_3b2030(MemoryManager* a_mgr, void* a_ptr, std::size_t a_size, std::int32_t a_alignment,
    bool a_alignmentRequired);  // callee at 0xcde4a0

inline void* AllocMem_3b2030(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* ReallocMem_3b2030(void* a_ptr, std::size_t a_size)
{
    return ReallocateMem_3b2030(&MemoryManager::Instance(), a_ptr, a_size, 0, false);
}

inline void FreeMem_3b2030(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

void Function3b2030(Owner_3b2030* a_self, std::uint32_t a_newCount);  // compared: 0x3b2030

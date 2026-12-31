// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; the sources of the included bshavok/bhkThreadMemorySource_10e1c80.h, labelled there).
// Code origin: bhkThreadMemorySource::GetAllocatedSize is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bhkThreadMemorySource::GetAllocatedSize, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e22460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:19
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e22a0 bhkThreadMemorySource::GetAllocatedSize
// CI hash: 0x10e22a0 ?GetAllocatedSize@bhkThreadMemorySource@@UEAAHPEBXH@Z
#include "bhkThreadMemorySource_10e22a0.h"

// The size a block takes: in the source's own region the size asked for, rounded up to sixteen; else what the game's heap says.
int bhkThreadMemorySource::GetAllocatedSize(const void* a_obj, int a_numBytes)
{
    constexpr int kAlignment = 16;

    if (a_obj >= regionBegin && a_obj < regionEnd) {
        return (a_numBytes + kAlignment - 1) & ~(kAlignment - 1);
    }
    return static_cast<int>(GetBlockSize_cddb50(&MemoryManager::Instance(), const_cast<void*>(a_obj), false));
}

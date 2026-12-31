// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DirtyIsland, unk00, dirtyIndex, unk30, flags, hkpWorldTaskQueue, AddIsland, dirtyIslands, unk70, islandsSection: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
struct DirtyIsland
{
    std::uint8_t  unk00[0x2E];  // 00
    std::uint16_t dirtyIndex;   // 2E
    std::uint8_t  unk30[0x2];   // 30
    std::uint8_t  flags;        // 32
};
class hkpWorldTaskQueue
{
public:
    void AddIsland(DirtyIsland* a_island);
    std::uint8_t          unk00[0x60];     // 000
    hkArray<DirtyIsland*> dirtyIslands;    // 060
    std::uint8_t          unk70[0xC8];     // 070
    void*                 islandsSection;  // 138
};

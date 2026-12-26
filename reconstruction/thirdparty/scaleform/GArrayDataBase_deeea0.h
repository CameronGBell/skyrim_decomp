// Source exposure: mixed (community headers through GArrayDataBase_e5f480.h; the pinned image listing).
// Code origin: more instances of the template in GArrayDataBase_e5f480.h, whose Reserve is adapted from the community headers cited there; elements and allocators written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDataBase, GMemory, GMemoryHeap, AllocInfo, GlobalHeapAllocator, AutoHeapAllocator: from GArrayDataBase_e5f480.h, labelled there
// Elementdeeea0, Elemente2b2d0, Elemente2cd90, Elemente44b80, Elemente44c20, Elemente67c30, Elemente70300: GUESS(low) STANDIN; what the arrays hold is not known, only the size of an element
// OwnerHeapAllocator, GivenHeapAllocator, a_owner, a_heap, info, unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// Allocates from the heap that owns the address it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct OwnerHeapAllocator
{
    static void* Alloc(const void* a_owner, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }
};

// Allocates from the heap it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct GivenHeapAllocator
{
    // The address that the array passes along is the heap itself here. The array declares it const for every allocator.
    static void* Alloc(const void* a_heap, UPInt a_size)
    {
        AllocInfo info(StatID);
        return static_cast<GMemoryHeap*>(const_cast<void*>(a_heap))->Alloc(a_size, &info);
    }
};

struct Elementdeeea0
{
    std::uint64_t unk00[5];  // 00
};

struct Elemente2b2d0
{
    std::uint32_t unk00[5];  // 00
};

struct Elemente2cd90
{
    std::uint64_t unk00[6];  // 00
};

struct Elemente44b80
{
    std::uint64_t unk00[17];  // 00
};

struct Elemente44c20
{
    std::uint64_t unk00[8];  // 00
};

struct Elemente67c30
{
    std::uint32_t unk00[5];  // 00
};

struct Elemente70300
{
    std::uint32_t unk00[9];  // 00
};

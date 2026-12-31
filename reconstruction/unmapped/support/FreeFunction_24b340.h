// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses the merged MemoryManager helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vec3_24b340, Item_24b340, Container_24b340, Function24b340, x00, y04, z08, unk00, f04, f0C, f14, count00, items08, vec10, a_size, a_ptr, a_self, a_other, a_rhs: GUESS(low) STANDIN
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct Vec3_24b340
{
    // Copies the three vector components.
    Vec3_24b340& operator=(const Vec3_24b340& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }

    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
};
static_assert(sizeof(Vec3_24b340) == 0x0C, "Vec3_24b340 size");

#pragma pack(push, 4)
struct Item_24b340
{
    // Leaves unk00 uninitialized and zeros the three 64-bit payload fields.
    Item_24b340() : f04(0), f0C(0), f14(0) {}

    // Allocates an array of items from the process memory manager.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Frees an array of items through the process memory manager.
    static void operator delete[](void* a_ptr, std::size_t)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    std::uint32_t unk00;  // 00
    std::uint64_t f04;    // 04
    std::uint64_t f0C;    // 0C
    std::uint64_t f14;    // 14
};
#pragma pack(pop)
static_assert(offsetof(Item_24b340, f04) == 0x04, "Item_24b340::f04 offset");
static_assert(offsetof(Item_24b340, f0C) == 0x0C, "Item_24b340::f0C offset");
static_assert(offsetof(Item_24b340, f14) == 0x14, "Item_24b340::f14 offset");
static_assert(sizeof(Item_24b340) == 0x1C, "Item_24b340 size");

struct Container_24b340
{
    std::uint8_t count00;  // 00
    Item_24b340* items08;  // 08
    Vec3_24b340  vec10;    // 10
};
static_assert(offsetof(Container_24b340, items08) == 0x08, "Container_24b340::items08 offset");
static_assert(offsetof(Container_24b340, vec10) == 0x10, "Container_24b340::vec10 offset");

// Replaces a_self's item array and metadata with a copy of a_other when a_other is non-null.
void Function24b340(Container_24b340* a_self, const Container_24b340* a_other);  // compared: 0x24b340

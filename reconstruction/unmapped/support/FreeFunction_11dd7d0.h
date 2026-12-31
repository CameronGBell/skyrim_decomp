// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction of a 2D spatial grid initializer that stores bounds, computes clamped grid dimensions and cell sizes, and allocates a grid cell array via MemoryManager.
// Function11dd7d0, Vec3_11dd7d0, Cell_11dd7d0, Grid_11dd7d0: GUESS(low) STANDIN; original names unknown.
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct Vec3_11dd7d0 {
    Vec3_11dd7d0& operator=(const Vec3_11dd7d0& a_rhs) {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

static_assert(offsetof(Vec3_11dd7d0, y) == 0x04, "Vec3_11dd7d0::y offset");
static_assert(offsetof(Vec3_11dd7d0, z) == 0x08, "Vec3_11dd7d0::z offset");
static_assert(sizeof(Vec3_11dd7d0) == 0x0C, "Vec3_11dd7d0 size");

struct Cell_11dd7d0 {
    Cell_11dd7d0();
    ~Cell_11dd7d0();

    static void* operator new[](std::size_t a_size) {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete[](void* a_ptr, std::size_t a_size);

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
};

static_assert(sizeof(Cell_11dd7d0) == 0x18, "Cell_11dd7d0 size");

struct Grid_11dd7d0 {
    std::uint32_t gridDim00;
    float cellSizeX04;
    float cellSizeY08;
    Vec3_11dd7d0 min0C;
    Vec3_11dd7d0 max18;
    Cell_11dd7d0* cells28;
};

static_assert(offsetof(Grid_11dd7d0, cellSizeX04) == 0x04, "Grid_11dd7d0::cellSizeX04 offset");
static_assert(offsetof(Grid_11dd7d0, cellSizeY08) == 0x08, "Grid_11dd7d0::cellSizeY08 offset");
static_assert(offsetof(Grid_11dd7d0, min0C) == 0x0C, "Grid_11dd7d0::min0C offset");
static_assert(offsetof(Grid_11dd7d0, max18) == 0x18, "Grid_11dd7d0::max18 offset");
static_assert(offsetof(Grid_11dd7d0, cells28) == 0x28, "Grid_11dd7d0::cells28 offset");

void Function11dd7d0(
    Grid_11dd7d0* a_self,
    const Vec3_11dd7d0& a_min,
    const Vec3_11dd7d0& a_max,
    std::uint32_t a_count);

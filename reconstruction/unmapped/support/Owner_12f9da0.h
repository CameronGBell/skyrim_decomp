// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ContainerAllocator_126cb90 is from the merged std/ContainerAllocator_126cb90.h.
// SPDX-License-Identifier: CC0-1.0
// PtrHolder_12f9da0, FlagGuard_12f9da0, Map_12f9da0, Owner_12f9da0, ptr, active, unk000, guard418, unk419, guard428, unk429, holder440, unk448, tree: GUESS(low)
// ContainerAllocator_126cb90: from std/ContainerAllocator_126cb90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <utility>

#include "../../std/ContainerAllocator_126cb90.h"

struct PtrHolder_12f9da0
{
    ~PtrHolder_12f9da0()
    {
        ptr = nullptr;
    }

    void* ptr;
};

struct FlagGuard_12f9da0
{
    ~FlagGuard_12f9da0()
    {
        if (active) {
            active = false;
        }
    }

    bool active;
};

using Map_12f9da0 = std::map<std::uint64_t, std::uint64_t, std::less<std::uint64_t>, ContainerAllocator_126cb90<std::pair<const std::uint64_t, std::uint64_t>>>;

class Owner_12f9da0
{
public:
    ~Owner_12f9da0();  // compared: 0x12f9da0

    std::uint8_t      unk000[0x418];  // 0000
    FlagGuard_12f9da0 guard418;       // 0418
    std::uint8_t      unk419[0x0F];   // 0419
    FlagGuard_12f9da0 guard428;       // 0428
    std::uint8_t      unk429[0x17];   // 0429
    PtrHolder_12f9da0 holder440;      // 0440
    std::uint8_t      unk448[0x1430]; // 0448
    Map_12f9da0       tree;           // 1878
};
static_assert(offsetof(Owner_12f9da0, guard418) == 0x418, "Owner_12f9da0::guard418 offset");
static_assert(offsetof(Owner_12f9da0, guard428) == 0x428, "Owner_12f9da0::guard428 offset");
static_assert(offsetof(Owner_12f9da0, holder440) == 0x440, "Owner_12f9da0::holder440 offset");
static_assert(offsetof(Owner_12f9da0, tree) == 0x1878, "Owner_12f9da0::tree offset");

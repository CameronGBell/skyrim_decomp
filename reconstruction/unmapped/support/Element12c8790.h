// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element12c8790, HookVector12c8790, unk00, unk10, unk20: GUESS(low)
// HookAllocator1281c90: from FixedVector1281c90.h, labelled there
// bnet::Optional: from Optional.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"
#include "Optional.h"

// Two numbers that may be missing and two more words.
struct Element12c8790
{
    bnet::Optional<std::uint64_t> unk00;     // 00
    bnet::Optional<std::uint64_t> unk10;     // 10
    std::uint64_t                 unk20[2];  // 20
};
static_assert(sizeof(Element12c8790) == 0x30, "Element12c8790 size");

using HookVector12c8790 = std::vector<Element12c8790, HookAllocator1281c90<Element12c8790>>;
static_assert(sizeof(HookVector12c8790) == 0x18, "HookVector12c8790 size");

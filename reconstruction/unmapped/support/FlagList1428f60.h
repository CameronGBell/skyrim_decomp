// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlagList1428f60, FlagVector1428f60, FlagWords1428f60, Flags1428f60, flags: GUESS(low) STANDIN
// bnet::impl::FixedVector: declared and labelled in the included header
// Adapted bodies: through the included FixedVector_1404890.h, moveToHeap (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <vector>

#include "../../std/HookAllocator_12740b0.h"
#include "FixedVector_1404890.h"

using FlagWords1428f60 = std::vector<unsigned int, HookAllocator_12740b0<unsigned int>>;
using FlagVector1428f60 = std::vector<bool, HookAllocator_12740b0<bool>>;
using Flags1428f60 = bnet::impl::FixedVector<bool, 8, 1, 1, HookAllocator_12740b0<bool>>;

// A list of flags with room for eight in place.
struct FlagList1428f60
{
    Flags1428f60 flags;  // 00
};
static_assert(sizeof(FlagList1428f60) == 0x30, "FlagList1428f60 size");

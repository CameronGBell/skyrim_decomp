// Source exposure: mixed (the pinned image listing; std/StdVector143cea0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// StdVector143cea0: from std/StdVector143cea0.h, labelled there
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// StdVector143ecb0, unk00: GUESS(low) STANDIN; a record of this size, used by merged units
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector143cea0.h"

// Kept as it was for the merged units that include this header; it is not the element of the vector below.
struct StdVector143ecb0
{
    std::uint8_t unk00[0x2F0];  // 00
};

// Two steps of the vector below, which are not written in this unit; the first is compared in std/StdVector143cea0.
// noinline: the game has this member of the standard library out of line at 0x143e920, and reserve calls it there.
template <> void std::vector<StdVector143cea0, StdAllocator12dba20<StdVector143cea0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x143e920, declared only
// noinline: the game has this member of the standard library out of line at 0x143e9e0, and reserve calls it there.
template <> void std::vector<StdVector143cea0, StdAllocator12dba20<StdVector143cea0>>::_Xlength();  // callee at 0x143e9e0, declared only

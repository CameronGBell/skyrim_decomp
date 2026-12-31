// Source exposure: mixed (the pinned image listing; std/StdVector13a0330.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// StdVector13a0330: from std/StdVector13a0330.h, labelled there
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// StdVector13a0750, unk00: GUESS(low) STANDIN; a record of this size, used by merged units
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector13a0330.h"

// Kept as it was for the merged units that include this header; it is not the element of the vector below.
struct StdVector13a0750
{
    std::uint8_t unk00[0x88];  // 00
};

// Two steps of the vector below, which are not written in this unit; the first is compared in std/StdVector13a0330.
// noinline: the game has this member of the standard library out of line at 0x13a0330, and reserve calls it there.
template <> void std::vector<StdVector13a0330, StdAllocator12dba20<StdVector13a0330>>::_Reallocate_exactly(const std::size_t);  // callee at 0x13a0330, declared only
// noinline: the game has this member of the standard library out of line at 0x13a0420, and reserve calls it there.
template <> void std::vector<StdVector13a0330, StdAllocator12dba20<StdVector13a0330>>::_Xlength();  // callee at 0x13a0420, declared only

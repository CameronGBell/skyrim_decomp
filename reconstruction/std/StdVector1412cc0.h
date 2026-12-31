// Source exposure: mixed (the pinned image listing; std/StdVector140fdf0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// StdVector140fdf0: from std/StdVector140fdf0.h, labelled there
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// StdVector1412cc0, unk00: GUESS(low) STANDIN; a record of this size, used by merged units
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector140fdf0.h"

// Kept as it was for the merged units that include this header; it is not the element of the vector below.
struct StdVector1412cc0
{
    std::uint8_t unk00[0x968];  // 00
};

// Two steps of the vector below, which are not written in this unit; the first is compared in std/StdVector140fdf0.
// noinline: the game has this member of the standard library out of line at 0x1411f30, and reserve calls it there.
template <> void std::vector<StdVector140fdf0, StdAllocator12dba20<StdVector140fdf0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1411f30, declared only
// noinline: the game has this member of the standard library out of line at 0x14121e0, and reserve calls it there.
template <> void std::vector<StdVector140fdf0, StdAllocator12dba20<StdVector140fdf0>>::_Xlength();  // callee at 0x14121e0, declared only

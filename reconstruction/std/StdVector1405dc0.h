// Source exposure: mixed (the pinned image listing; unmapped/support/Item1273970.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// Item1402d40, HookAllocator1273970: from unmapped/support/Item1273970.h, labelled there
// StdVector1405dc0, unk00: GUESS(low) STANDIN; a record of this size, used by merged units
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/Item1273970.h"

// Kept as it was for the merged units that include this header; it is not the element of the vector below.
struct StdVector1405dc0
{
    std::uint8_t unk00[0x48];  // 00
};

// Two steps of the vector below, which are not written in this unit; the first is compared in unmapped/support/Item1273970.
// noinline: the game has this member of the standard library out of line at 0x1402d40, and reserve calls it there.
template <> void std::vector<Item1402d40, HookAllocator1273970<Item1402d40>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1402d40, declared only
// noinline: the game has this member of the standard library out of line at 0x1274140, and reserve calls it there.
template <> void std::vector<Item1402d40, HookAllocator1273970<Item1402d40>>::_Xlength();  // callee at 0x1274140, declared only

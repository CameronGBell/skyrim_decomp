// Source exposure: mixed (the pinned image listing and its type information; through List6b7650.h, the sources that header names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// SmallList, kInPlaceBytes, List, a_value: GUESS(low) STANDIN; the image's type information names the storage of this list BSTSmallArrayHeapAllocator<12>
// Add, List6b7650, SmallStorage6b7650: from unmapped/support/List6b7650.h, labelled there
#pragma once

#include <cstdint>

#include "List6b7650.h"

// The kind of list that 0x91e660 belongs to: 4-byte values; what they stand for is not known.
struct SmallList
{
    // Three values fit in place, as the name of the storage type says.
    static constexpr std::uint32_t kInPlaceBytes = 3 * sizeof(std::uint32_t);

    using List = List6b7650<std::uint32_t, SmallStorage6b7650<kInPlaceBytes>>;
};

extern template std::uint32_t SmallList::List::Add(const std::uint32_t& a_value);  // compared: 0x91e660

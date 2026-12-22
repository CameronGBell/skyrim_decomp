// Source exposure: mixed (the pinned image listing; FreeFunction_10c240.h on main, which names the bounded copy).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1490290 (unmapped/support/Owner1490290_1490290): source copied, names replaced by placeholders.
// Owner14ca7c0, Owner14ca7c0::kStride: GUESS(low); placeholder, the class has no data members
// Function10c240: from unmapped/support/FreeFunction_10c240.h (included by the .cpp), labelled there
// Function14ca7c0, a_count, a_dst, a_dstIndex, a_src, a_srcIndex: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Holds the compared function as a static member; the class has no data members of its own.
class Owner14ca7c0
{
public:
    // Copies a run of elements between two tables, then the run that lies a fixed stride after it.
    static void Function14ca7c0(std::uint64_t* a_dst, std::uint32_t a_dstIndex, const std::uint64_t* a_src, std::uint32_t a_srcIndex, std::uint32_t a_count);  // compared: 0x14ca7c0

    static constexpr std::size_t kStride = 7;
};
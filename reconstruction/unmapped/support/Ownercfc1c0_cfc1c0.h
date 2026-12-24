// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownercfc1c0, Ownercfc1c0::Entry, Ownercfc1c0::Less, Ownercfc1c0::LowerBound: GUESS(low); a free function filed as a static member
// a_base, a_element, a_first, a_key, a_last, a_less, count, half, key, payload: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

class Ownercfc1c0
{
public:
    // One element of the searched array: two 16-bit halves.
    struct Entry
    {
        std::uint16_t key;
        std::uint16_t payload;
    };

    // Ordering test: tells whether the element comes before the 16-bit key.
    using Less = bool (*)(const Entry* a_element, std::uint16_t a_key);

    // Binary search over a_base[a_first .. a_last): returns the first index whose element does not come before *a_key.
    static std::ptrdiff_t LowerBound(const Entry* a_base, std::ptrdiff_t a_first, std::ptrdiff_t a_last,
        const std::uint16_t* a_key, Less a_less);
};
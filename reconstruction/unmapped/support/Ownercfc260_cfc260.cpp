// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xcfc1c0 (unmapped/support/Ownercfc1c0_cfc1c0): source copied, names replaced by placeholders.
// 0xcfc260 Ownercfc260::LowerBound
// Adapted bodies: none.
// CI hash: 0xcfc260 ?LowerBound@Ownercfc260@@SA_JPEBUEntry@1@_J1PEBGP6A_N0G@Z@Z
#include "Ownercfc260_cfc260.h"

// Halves the range [a_first, a_last) repeatedly, calling the ordering test on the middle element with the key read from
// a_key each time; returns the first index at which the test fails.
std::ptrdiff_t Ownercfc260::LowerBound(const Entry* a_base, std::ptrdiff_t a_first, std::ptrdiff_t a_last,
    const std::uint16_t* a_key, Less a_less)
{
    std::ptrdiff_t count = a_last - a_first;
    while (count > 0) {
        const std::ptrdiff_t half = count >> 1;
        if (a_less(a_base + (a_first + half), *a_key)) {
            a_first += half + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return a_first;
}
// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xce8260 Functionce8260
#include "FreeFunction_ce8260.h"

// Compares the two words, treating 0xFFFFFFFF as zero.
bool Functionce8260(const std::uint32_t* left, const std::uint32_t* right)
{
    std::uint32_t zero = 0;
    std::uint32_t a = *left;
    std::uint32_t b = *right;
    b = b == 0xFFFFFFFFu ? zero : b;
    a = a == 0xFFFFFFFFu ? zero : a;
    return a > b;
}

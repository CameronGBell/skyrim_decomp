// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj530970 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121120, Obj121120::Obj121120, Obj121120::unk00, a_value: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj121120
{
public:
    explicit Obj121120(std::uint32_t a_value);

    std::uint32_t unk00;  // 00
};

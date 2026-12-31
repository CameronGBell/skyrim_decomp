// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f3810, Obj10f3810::Function10f3810, Member0_10f3810, a_arg1, DataA10f3810, DataA10f3810::unk00, DataA10f3810::unk08, DataA10f3810::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
// Member0_10f3810::quad: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// A position; 0x10f3a10 reads it as four floats.
struct Member0_10f3810
{
    __m128 quad;  // 00
};

struct DataA10f3810
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_10f3810 unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj10f3810
{
public:
    Member0_10f3810* Function10f3810(DataA10f3810* a_arg1) const;
};

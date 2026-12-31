// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objad9560, Functionad9560, unk00, unk120: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// guess: probably the class of Objad9570 beside it, whose function at 0xad9570 stores a vector in the member at 0x120.
class Objad9560
{
public:
    const __m128& Functionad9560() const;  // compared: 0xad9560

    std::uint8_t unk00[0x120];  // 00; not used here
    __m128 unk120;  // 120
};
static_assert(offsetof(Objad9560, unk120) == 0x120, "vector offset");

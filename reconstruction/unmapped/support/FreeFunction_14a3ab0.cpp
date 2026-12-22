// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a3ab0 Function14a3ab0
// Adapted bodies: none.
#include "FreeFunction_14a3ab0.h"

// Read up to 63 low-order bits and advance the cursor across word boundaries.
std::uint64_t Function14a3ab0(BitReader14a3ab0* reader, std::uint64_t count)
{
    const auto offset = reader->offset;
    const auto end = offset + count;
    const auto* words = reader->words;
    auto bits = words[0] >> offset;
    if (end > 64) {
        bits += words[1] << static_cast<std::uint8_t>(64 - offset);
    }
    reader->offset = end & 63;
    reader->words = words + (end >> 6);
    return bits & ((std::uint64_t{1} << count) - 1);
}

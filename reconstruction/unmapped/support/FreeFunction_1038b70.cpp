// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1038b70 Function1038b70
// Adapted bodies: none.
#include "FreeFunction_1038b70.h"

#include <xmmintrin.h>

// Expand sixteen packed selectors into four-channel values.
void Function1038b70(float* output, const std::uint64_t* block)
{
    for (std::size_t shift = 16; shift < 64; shift += 3) {
        const auto index = static_cast<unsigned>((*block >> shift) & 7);
        const auto value = Decode_1038b70(block, index);
// Store all four channels together without requiring aligned output.
        _mm_storeu_ps(output, _mm_set_ps(1.0f, 0.0f, 0.0f, value));
        output += 4;
    }
}

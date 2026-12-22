// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1038be0 Function1038be0
// Adapted bodies: none.
#include "FreeFunction_1038be0.h"

// Expand sixteen packed indices into four-channel values.
void Function1038be0(float* output, const unsigned long long* block)
{
    for (unsigned long long shift = 16; shift < 64; shift += 3) {
        float value = Decode_1038be0(block, (*block >> shift) & 7);
// Combine the decoded sample with the fixed channels.
        _mm_storeu_ps(output, _mm_set_ps(1.0f, 0.0f, 0.0f, value));
        output += 4;
    }
}

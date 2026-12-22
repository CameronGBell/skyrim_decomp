// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc0df0 Functioncc0df0
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_cc0df0.h"

// Strip the surrounding quotes before decoding a quoted range.
int Functioncc0df0(void* input, void* key, void* output)
{
    Range_cc0df0 range;
// Clear both endpoints before the reader fills the range.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&range), _mm_setzero_si128());
    if (ReadRange_cc0df0(input, key, &range) || *range.begin != '"' || range.end[-1] != '"')
        return 1;

    --range.end;
    ++range.begin;
    return Decode_cc0df0(&range, output);
}

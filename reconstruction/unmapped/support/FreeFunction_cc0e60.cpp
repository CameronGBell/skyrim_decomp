// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc0e60 Functioncc0e60
// Adapted bodies: none.
#include <emmintrin.h>
#include "FreeFunction_cc0e60.h"

// Strip the enclosing quotes before decoding the range.
int Functioncc0e60(void* input, void* cursor, void* output)
{
    Rangecc0e60 range;
// Initialize both endpoints together before parsing.
    _mm_storeu_si128(reinterpret_cast<__m128i*>(&range), _mm_setzero_si128());
    if (ReadRangecc0e60(input, cursor, &range) || *range.first != '"')
        return 1;
    const char* end = range.last - 1;
    if (*end != '"')
        return 1;

    range.last = end;
    ++range.first;
    return Decodecc0e60(&range, output);
}

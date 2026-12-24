// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa84780 Functiona84780
// Adapted bodies: none
#include "FreeFunction_a84780.h"

// Searches [a_begin, a_end) and initializes a_out with the result or a_fallback.
void* Functiona84780(void* a_ctx, void* a_out, const char* a_begin, const char* a_end, const char* a_fallback)
{
    const char* found = Finda84780(a_ctx, a_begin, a_end);
    if (found == nullptr) {
        found = a_fallback;
    }
    Inita84780(a_out, found);
    return a_out;
}

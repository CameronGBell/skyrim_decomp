// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc46540 Functionc46540
// CI hash: 0xc46540 ?Functionc46540@@YAXPEAUVec4Buffer_c46540@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_c46540.h"

// Zero-fill each 16-byte SIMD element covering the buffer count.
void Functionc46540(Vec4Buffer_c46540* self) {
    __m128* begin = self->data;
    __m128* end = begin + ((self->count + 3) >> 2);
    for (__m128* it = begin; it != end; ++it) {
        // zero-fill each 16-byte SIMD vector element in the buffer
        *it = _mm_setzero_ps();
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with MSVC 19.00.23918 and without exceptions; the image has no unwind handler for this function.
// 0xcc09e0 ParserBuffer_cc09e0::Functioncc09e0
// CI hash: 0xcc09e0 ?Functioncc09e0@ParserBuffer_cc09e0@@QEAA?AUBoolResult_cc0960@@PEBXH@Z
// Adapted bodies: none.
#include "ParserBuffer_cc09e0.h"

// Refills the buffer as needed and reports whether the next a_length bytes match a_pattern.
BoolResult_cc0960 ParserBuffer_cc09e0::Functioncc09e0(const void* a_pattern, int a_length)
{
    if (EnsureAvailable(a_length) < a_length) {
        return false;
    }
    return CompareBytes_aa5920(current, a_pattern, a_length) == 0;
}

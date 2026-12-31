// Source exposure: mixed (the pinned image listing; through CharArray_aadaa0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaae290 hkStringBuf::Slice
// CI hash: 0xaae290 ?Slice@hkStringBuf@@QEAAXHH@Z
// Adapted bodies: none
#include "hkStringBuf_aae290.h"

// Keeps only the given piece of the text.
void hkStringBuf::Slice(std::int32_t a_start, std::int32_t a_length)
{
    if (a_start) {
        MoveBytes(text._data, text._data + a_start, a_length);
    }
    SetLength(a_length);
}

// Source exposure: mixed (the pinned image listing; through CharArray_aadaa0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaae310 hkStringBuf::Set
// CI hash: 0xaae310 ?Set@hkStringBuf@@QEAAXPEBDH@Z
// Adapted bodies: none
#include "hkStringBuf_aae310.h"

// Copies a text; a negative length means up to its end.
void hkStringBuf::Set(const char* a_text, std::int32_t a_length)
{
    if (a_length < 0) {
        a_length = StringLength(a_text);
    }
    SetLength(a_length);
    CopyBytes(text._data, a_text, a_length);
}

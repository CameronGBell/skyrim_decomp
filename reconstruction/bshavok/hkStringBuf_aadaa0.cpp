// Source exposure: mixed (the pinned image listing; through CharArray_aadaa0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaadaa0 hkStringBuf::EndsWith
// CI hash: 0xaadaa0 ?EndsWith@hkStringBuf@@QEBAHPEBD@Z
// Adapted bodies: none
#include "hkStringBuf_aadaa0.h"

// Whether the text ends with a_text.
std::int32_t hkStringBuf::EndsWith(const char* a_text) const
{
    const std::int32_t length = StringLength(a_text);
    if (length > text._size - 1) {
        return 0;
    }
    const std::int32_t start = text._size - length - 1;
    for (std::int32_t i = 0; i < length; i++) {
        if (text._data[start + i] != a_text[i]) {
            return 0;
        }
    }
    return 1;
}

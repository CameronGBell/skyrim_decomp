// Source exposure: mixed (the pinned image listing; through CharArray_aadaa0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaae210 hkStringBuf::ChompEnd
// CI hash: 0xaae210 ?ChompEnd@hkStringBuf@@QEAAXH@Z
// Adapted bodies: none
#include "hkStringBuf_aae210.h"

// Cuts characters from the end; never below the empty text.
void hkStringBuf::ChompEnd(std::int32_t a_count)
{
    if (a_count > 0) {
        std::int32_t length = text._size - a_count - 1;
        if (length < 0) {
            length = 0;
        }
        SetLength(length);
    }
}

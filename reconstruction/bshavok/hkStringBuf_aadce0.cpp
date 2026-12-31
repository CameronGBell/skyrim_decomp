// Source exposure: mixed (the pinned image listing; through CharArray_aadaa0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaadce0 hkStringBuf::Clear
// CI hash: 0xaadce0 ?Clear@hkStringBuf@@QEAAXXZ
// Adapted bodies: none
#include "hkStringBuf_aadce0.h"

// Makes the text empty.
void hkStringBuf::Clear()
{
    text.SetSize(1);
    text[0] = 0;
}

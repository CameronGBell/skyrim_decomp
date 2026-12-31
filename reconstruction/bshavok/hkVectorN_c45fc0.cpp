// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc45fc0 hkVectorN::SetAdd
// CI hash: 0xc45fc0 ?SetAdd@hkVectorN@@QEAAXAEBV1@0@Z
// Adapted bodies: none
#include "hkVectorN_c45fc0.h"

// The sum of two vectors, part by part.
void hkVectorN::SetAdd(const hkVectorN& a_first, const hkVectorN& a_second)
{
    if (a_first.size != size) {
        SetSize(a_first.size);
    }
    hkVector4*       it = data;
    const hkVector4* first = a_first.data;
    const hkVector4* second = a_second.data;
    hkVector4*       end = it + NumQuads();
    while (it < end) {
        it->quad = _mm_add_ps(first->quad, second->quad);  // adds all lanes at once
        first++;
        second++;
        it++;
    }
}

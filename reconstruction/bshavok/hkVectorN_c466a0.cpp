// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc466a0 hkVectorN::hkVectorN
// CI hash: 0xc466a0 ??0hkVectorN@@QEAA@H@Z
// 0xc46510 hkVectorN::SetSizeAndClear
// CI hash: 0xc46510 ?SetSizeAndClear@hkVectorN@@QEAAXH@Z
// Adapted bodies: none
#include "hkVectorN_c466a0.h"

// Sets the members to their first values.
hkVectorN::hkVectorN(std::int32_t a_size) :
    size(a_size),
    flags(0)
{
    // NOTE: original leaves data unset for a size of zero or less
    if (a_size > 0) {
        const std::int32_t numQuads = (a_size + 3) >> 2;
        data = AllocateElements<hkVector4>(numQuads);
        data[numQuads - 1].quad = _mm_setzero_ps();  // all four lanes are zero
        flags = kOwnsData;
    }
}

// Makes room for a_size numbers and sets them all to zero.
void hkVectorN::SetSizeAndClear(std::int32_t a_size)
{
    SetSizeUninitialized(a_size);
    SetZero();
}

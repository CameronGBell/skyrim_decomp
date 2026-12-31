// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc46710 hkVectorN::hkVectorN
// CI hash: 0xc46710 ??0hkVectorN@@QEAA@PEBMH@Z
// Adapted bodies: none
#include "hkVectorN_c46710.h"

// Sets the members to their first values.
hkVectorN::hkVectorN(const float* a_values, std::int32_t a_size) :
    size(a_size),
    flags(0)
{
    // NOTE: original leaves data unset for a size of zero or less
    if (a_size > 0) {
        data = AllocateElements<hkVector4>(NumQuads());
        CopyFloats(data, a_values, a_size);
        flags = kOwnsData;
    }
}

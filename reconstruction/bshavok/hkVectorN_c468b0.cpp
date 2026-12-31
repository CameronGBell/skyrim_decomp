// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc468b0 hkVectorN::SetReference
// CI hash: 0xc468b0 ?SetReference@hkVectorN@@QEAAXPEAMH@Z
// Adapted bodies: none
#include "hkVectorN_c468b0.h"

// Uses the numbers of the caller without owning them.
void hkVectorN::SetReference(float* a_values, std::int32_t a_size)
{
    if (flags & kOwnsData) {
        FreeElements(data, NumQuads());
    }
    data = reinterpret_cast<hkVector4*>(a_values);
    size = a_size;
    flags = 0;
    IsOk();  // presumably left over from a check of debug builds
}

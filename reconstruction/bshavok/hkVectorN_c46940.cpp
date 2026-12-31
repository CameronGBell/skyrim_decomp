// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc46940 hkVectorN::MakeOwner
// CI hash: 0xc46940 ?MakeOwner@hkVectorN@@QEAAXXZ
// Adapted bodies: none
#include "hkVectorN_c46940.h"

// Copies numbers that belong to somebody else.
void hkVectorN::MakeOwner()
{
    if (!(flags & kOwnsData)) {
        if (size > 0) {
            const hkVector4*   from = data;
            const std::int32_t numQuads = NumQuads();
            hkVector4*         to = AllocateElements<hkVector4>(numQuads);
            for (std::int32_t i = 0; i < numQuads; i++) {
                to[i] = from[i];
            }
            flags |= kOwnsData;
            data = to;
        }
    }
}

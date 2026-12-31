// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10eed80 ConvexVerticesHolder::EnsureConnectivity
// CI hash: 0x10eed80 ?EnsureConnectivity@ConvexVerticesHolder@@QEAAHXZ
// Adapted bodies: none
#include "ConvexVerticesHolder_10eed80.h"

// Builds the connectivity if it is missing; the result is 1 when that fails.
std::int32_t ConvexVerticesHolder::EnsureConnectivity()
{
    if (connectivity) {
        return 0;
    }
    hkReferencedObject* built = BuildConnectivity();
    if (!built) {
        return 1;
    }
    SetConnectivity(built, true);
    built->RemoveReference();
    return 0;
}

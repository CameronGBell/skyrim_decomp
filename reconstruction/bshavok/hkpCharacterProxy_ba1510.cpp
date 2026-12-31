// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba1510 hkpCharacterProxy::Functionba1510
// CI hash: 0xba1510 ?Functionba1510@hkpCharacterProxy@@QEAAXAEBU?$hkArray@PEAVhkpPhantom@@@@AEBU?$hkArray@USurfacePoint@@@@AEAU?$hkArray@_K@@M@Z
// Adapted bodies: none
#include "hkpCharacterProxy_ba1510.h"

// Marks whatever is closer than the limit.
void hkpCharacterProxy::Functionba1510(const hkArray<hkpPhantom*>& a_phantoms, const hkArray<SurfacePoint>& a_points, hkArray<std::uintptr_t>& a_marked, float a_maxDistance)
{
    const std::int32_t numPoints = a_points._size;
    for (std::int32_t i = 0; i < numPoints; i++) {
        if (a_maxDistance > a_points._data[i].distance) {
            Functionba1490(a_phantoms._data[i], a_marked);
        }
    }
}

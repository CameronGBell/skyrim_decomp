// Source exposure: mixed (community and sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x43fca0 LodList43fca0::LimitCount
// CI hash: 0x43fca0 ?LimitCount@LodList43fca0@@QEAAXXZ
// Adapted bodies: SelectLevel (header), from Function43fc20 (reconstruction/unmapped/support/FreeFunction_43fc20.cpp)
#include "LodList43fca0.h"

// The objects past the limit are dropped after their level is set.
void LodList43fca0::LimitCount()
{
    const float         scaledDistance = distance * 0.25f;
    const std::uint32_t count = g_maxCount20b0a50 < holders.QSize() ? g_maxCount20b0a50 : holders.QSize();
    for (std::uint32_t i = count; i < holders.QSize(); ++i) {
        LodHolder_43fc20* const holder = holders[i];
        if (!(scaledDistance > holder->threshold158)) {
            LodData_43fc20* const lod = holder->lodData180;
            if (lod) {
                SelectLevel(lod);
            }
        }
    }
    holders.SetSize(count);
}

// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb39240 AngleTable::FindSector
// CI hash: 0xb39240 ?FindSector@AngleTable@@QEBAHXZ
// Adapted bodies: none
#include "AngleTable_b39240.h"

// The index of the sector that holds the angle.
std::int32_t AngleTable::FindSector() const
{
    float       unk1;
    float       unk2;
    const float angle = GetAngle(unk1, unk2);
    std::int32_t i = 0;
    for (; i < 31; i++) {
        const float limit = i * 0.20943952f - 3.14159265f;
        if (angle <= limit) {
            if (angle > 0.0f && angle != limit) {
                i--;
            }
            return i;
        }
    }
    return i;
}

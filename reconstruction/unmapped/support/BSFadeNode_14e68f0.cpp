// Source exposure: mixed (the pinned image listing and community type names via BSFadeNode_14e6440.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e68f0 BSFadeNode_14e68f0::IsInRange
// CI hash: 0x14e68f0 ?IsInRange@BSFadeNode_14e68f0@@QEBA_NAEBUFadeCamera14e68f0@@M@Z
// Adapted bodies: none.
#include "BSFadeNode_14e68f0.h"

#include <algorithm>
#include <cmath>

// Compare the scaled distance to the far fade limit unless the object bypasses the test.
bool BSFadeNode_14e68f0::IsInRange(const FadeCamera14e68f0& camera, float scale) const
{
    constexpr unsigned kSkipDistance = 15;
    constexpr unsigned kScaledKindA = 3;
    constexpr unsigned kScaledKindB = 9;
    bool result = true;
    if (!HasFlag(kSkipDistance)) {
        float factor = camera.distanceScale;
        if (fadeKind == kScaledKindA || fadeKind == kScaledKindB) {
            factor /= g_fadeScale20d6640[fadeKind];
        }

        const float dx = position.x - camera.position.x;
        const float dy = position.y - camera.position.y;
        const float dz = position.z - camera.position.z;
        float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
        distance = std::max(0.0f, distance * scale);
        if (distance * factor > g_farScale20d6688 * fadeFar) {
            result = false;
        }
    }
    return result;
}

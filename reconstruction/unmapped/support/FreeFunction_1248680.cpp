// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1248680 Function1248680
// CI hash: 0x1248680 ?Function1248680@@YA_NMAEBUPoint1248680@@M0AEAUResult1248680@@@Z
// Adapted bodies: none
#include "FreeFunction_1248680.h"

// Fills the result with both points and the sum of the distances; always true.
bool Function1248680(float a_first, const Point1248680& a_point, float a_second, const Point1248680& a_direction, Result1248680& a_result)
{
    a_result = Result1248680(a_point, a_first + a_second, a_direction);
    return true;
}

// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1546c90 Function1546c90
// CI hash: 0x1546c90 ?Function1546c90@@YAXPEAXPEAM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root is a call under the default recipe.
// Adapted bodies: none.
#include "FreeFunction_1546c90.h"

#include <algorithm>

// Writes two stored values, an on or off flag and a factor that fades with the distance between two points.
void Function1546c90(void*, float* a_out)
{
    float x = g_point20cff68.x - g_point20cff5c.x;
    float y = g_point20cff68.y - g_point20cff5c.y;
    float z = g_point20cff68.z - g_point20cff5c.z;
    float fade = 1.0f - sqrtf(x * x + y * y + z * z) * kFadePerUnit;
    fade = std::max(0.0f, fade);
    float enabled = g_object219e5c0->unk160 > 0 ? 1.0f : 0.0f;

    __m128 values = {g_object33d3d28->unk160, g_object33d3d28->unk164, enabled, fade};  // pack the four values
    _mm_storeu_ps(a_out, values);  // write all four values
}

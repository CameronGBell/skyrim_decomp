// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x80e250 CombatAnimation::GetEventData
// Adapted bodies: none
#include "CombatAnimation_80e250.h"

// Lazily initializes event data in field60, samples a vector at *a_time, and scales it by ref08's scale.
bool CombatAnimation::GetEventData(const void* a_arg, const float* a_time, Vec3_80e250* a_out)
{
    if (state80 == 0U)
    {
        state80 = Function5477a0(ref08, &field28, &field60) ? 1U : 2U;
    }
    if (state80 == 2U)
    {
        return false;
    }
    if (!Function5481b0(&field60, a_arg, a_time))
    {
        return false;
    }
    Function548d60(&field60, *a_time, a_out);
    const float scale = ref08->GetScale();
    a_out->x *= scale;
    a_out->y *= scale;
    a_out->z *= scale;
    return true;
}

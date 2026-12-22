// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x559170 Function559170
// Adapted bodies: none.
#include "FreeFunction_559170.h"

// Flip the quaternion unless its dot product is nonnegative with the reference.
void Function559170(Quaternion_559170* value, const Quaternion_559170& reference)
{
    const float dot = value->x * reference.x + value->y * reference.y
        + value->z * reference.z + value->w * reference.w;
    if (!(dot >= 0.0f)) {
        Quaternion_559170 result;
        *value = *Negate_559170(value, &result);
    }
}

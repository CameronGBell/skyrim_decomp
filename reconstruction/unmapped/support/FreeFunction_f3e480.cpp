// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf3e480 Functionf3e480
// Adapted bodies: none
#include "FreeFunction_f3e480.h"

// Stores the scalar and three vector components into the global state and returns its address.
State_f3e480* Functionf3e480(float a_scalar, const Vec3_f3e480* a_vec)
{
    g_state_f3e480.scalar = a_scalar;
    g_state_f3e480.x = a_vec->x;
    g_state_f3e480.y = a_vec->y;
    g_state_f3e480.z = a_vec->z;
    return &g_state_f3e480;
}

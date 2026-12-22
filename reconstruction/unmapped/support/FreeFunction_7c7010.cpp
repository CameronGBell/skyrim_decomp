// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x7c7010 Function7c7010
// Adapted bodies: none
#include "FreeFunction_7c7010.h"

void Function7c7010(
    std::uint64_t a_u0,
    std::uint64_t a_u1,
    std::uint64_t a_u2,
    const void* a_key,
    float* a_out)
{
    (void)a_u0;
    (void)a_u1;
    (void)a_u2;
    const float scale = g_scale3275608;
    Mgr7c7010* mgr = g_mgr31a5720;
    if (a_key == g_key31df300) {
        *a_out = mgr->Get8082d0() * scale;
    } else {
        *a_out = mgr->Get8083d0() * scale;
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3570a0 Function3570a0
// Adapted bodies: none
#include "FreeFunction_3570a0.h"

// Writes 1.0 to *a_out when a_check and a_ctx are non-null and Function341cb0 returns true, else 0.0.
void Function3570a0(std::uint32_t a_id, void* a_check, void* a_arg1, void* a_ctx, double* a_out)
{
    *a_out = 0.0;
    if (a_check != nullptr && a_ctx != nullptr && Function341cb0(a_ctx, a_arg1, a_id)) {
        *a_out = 1.0;
    }
}

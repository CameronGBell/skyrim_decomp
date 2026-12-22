// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa17ad0 Functiona17ad0
// Adapted bodies: none
#include "FreeFunction_a17ad0.h"

// Dispatches to Callee29a750 when a_target is non-null, else invokes virtual slot 0x10 with mode 2.
void Functiona17ad0(DispatchTargeta17ad0* a_obj, std::uint32_t a_val, void* a_ctx, void* a_target, float a_weight)
{
    if (a_target) {
        Callee29a750(a_ctx, a_target, a_weight);
        return;
    }
    a_obj->Slot10(&g_data199ae28, a_val, 2u);
}

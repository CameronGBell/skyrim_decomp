// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf25640 Functionf25640
// Adapted bodies: none
#include "FreeFunction_f25640.h"

// Increments g_count331dcd4, registers Fn_f25680 with Fn_f259f0 on the first call, and returns a_out.
void* Functionf25640(void* a_out)
{
    if (g_count331dcd4++ == 0u) {
        Registereaec40(&Fn_f25680, &Fn_f259f0);
    }
    return a_out;
}

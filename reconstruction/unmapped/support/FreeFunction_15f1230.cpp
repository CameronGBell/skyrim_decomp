// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f1230 Function15f1230
// Adapted bodies: none
#include "FreeFunction_15f1230.h"

// Appends value to g_holder15f1230->vec90, falling back to Helper12f9c0 when capacity is exhausted.
void Function15f1230(void* unused, void* value)
{
    (void)unused;
    Vec15f1230* vec = &g_holder15f1230->vec90;
    if (vec->cap10 != vec->end08) {
        *vec->end08 = value;
        ++vec->end08;
    } else {
        Helper12f9c0(vec, vec->end08, &value);
    }
}

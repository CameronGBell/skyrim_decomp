// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa44e20 Functiona44e20
// Adapted bodies: none.
#include "FreeFunction_a44e20.h"

// When Helper2E8660(a_target) returns non-null, forwards it with !a_flag to Helper1E09F0.
void Functiona44e20(void* a_unused1, void* a_unused2, void* a_target, bool a_flag)
{
    (void)a_unused1;
    (void)a_unused2;
    if (Helper2E8660(a_target)) {
        Helper1E09F0(Helper2E8660(a_target), !a_flag);
    }
}

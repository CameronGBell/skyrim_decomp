// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3577e0 Function3577e0
// Adapted bodies: none
#include "FreeFunction_3577e0.h"

// Clears *a_out, sets it to 1.0 when inputs are non-null and CheckFlag_341cb0 succeeds, and returns true.
bool Function3577e0(
    void* a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    double* a_out)
{
    (void)a_arg1;
    (void)a_arg2;
    (void)a_arg4;
    (void)a_arg5;
    *a_out = 0.0;
    if (a_arg3 && a_arg6 && CheckFlag_341cb0(a_arg6, 0, 0x40)) {
        *a_out = 1.0;
    }
    return true;
}

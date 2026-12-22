// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14117b0 Function14117b0
// Adapted bodies: none
#include "FreeFunction_14117b0.h"

// Package the callback arguments into a context object and call 0x14488d0.
bool Function14117b0(void* a_arg1, Target14117b0* a_target, void* a_arg3, void* a_arg4)
{
    Context14117b0 context;
    context.vtable = g_vtable14117b0;
    context.arg1 = a_arg1;
    context.arg3 = a_arg3;
    context.arg4 = a_arg4;
    return Function14488d0(&context, g_tag14117b0, &a_target->member960, nullptr) != 0;
}

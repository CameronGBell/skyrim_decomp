// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x606a90 Function606a90
// Adapted bodies: none
#include "FreeFunction_606a90.h"

// Wrap the callback entry in a small-buffer callable and pass it to 0x648f30.
bool Function606a90(void* a_arg)
{
    Callable606a90 callable;
    callable.vtable = g_vtable606a90;
    callable.callback = &g_callback606a90;
    callable.self = &callable;
    return Invoke606a90(g_manager606a90, a_arg, &callable) == 0;
}

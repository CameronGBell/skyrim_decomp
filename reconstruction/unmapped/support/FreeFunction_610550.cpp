// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x610550 Function610550
// Adapted bodies: none
#include "FreeFunction_610550.h"

// Builds a stack-local callback wrapper holding a_arg and forwards it to g_mgr31e0138.
void Function610550(void* a_arg)
{
    Func610550 fn;
    fn.storage.vftable = g_vtable19069a0;
    fn.storage.arg08 = a_arg;
    fn.impl = &fn.storage;
    g_mgr31e0138->Call1253ee0(&fn);
}

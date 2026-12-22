// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146dee0 Function146dee0
// Adapted bodies: none
#include "FreeFunction_146dee0.h"

#include <intrin.h>

// Tears down sub20, restores vftable18 and vftable10, and decrements g_count3356640.
void Function146dee0(Obj146dee0* a_obj)
{
    a_obj->sub20.Destroy1481d80();
    a_obj->vftable18 = g_vtable1b1c918;
    // Atomically decrement the global live-instance counter.
    _InterlockedExchangeAdd64(&g_count3356640, -1);
    a_obj->vftable10 = g_vtable1b1c828;
}

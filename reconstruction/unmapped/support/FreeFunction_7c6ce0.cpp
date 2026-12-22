// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7c6ce0 Function7c6ce0
// Adapted bodies: none
#include "FreeFunction_7c6ce0.h"

// Resolves a base object from a_arg0 and dispatches slot 0x80 on a_target->sub38.
void Function7c6ce0(void* a_arg0, Target7c6ce0* a_target)
{
    Base7c6ce0* const base = Function1544f0(a_arg0);
    a_target->sub38.vtable00->slot80(&a_target->sub38, &base->sub510, a_arg0);
}

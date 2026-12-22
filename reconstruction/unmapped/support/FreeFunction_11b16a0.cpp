// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b16a0 Function11b16a0
// Adapted bodies: none
#include "FreeFunction_11b16a0.h"

// Builds a context with val18 set to 0x10 and zeroed trailing fields, then invokes Dispatch_11b16a0.
void Function11b16a0(Obj_11b16a0* a_obj, void* a_arg2, std::uint32_t a_value)
{
    Ctx_11b16a0 ctx;
    ctx.val10 = 0;
    ctx.val18 = 0x10;
    ctx.val20 = 0;
    ctx.val28 = 0;
    ctx.val30 = 0;
    ctx.val38 = 0;
    Dispatch_11b16a0(a_obj, a_obj->target18, &ctx, a_arg2, a_value);
}

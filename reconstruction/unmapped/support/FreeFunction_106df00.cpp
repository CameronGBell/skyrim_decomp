// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x106df00 Function106df00
// Adapted bodies: none
#include "FreeFunction_106df00.h"

// Builds a context from ptr50 with ok08 set, invokes Function107a150 on a_override or target68, and returns ok08.
bool Function106df00(Obj106df00* a_obj, void* a_override)
{
    void* const target = (a_override != nullptr) ? a_override : a_obj->target68;
    Ctx106df00 ctx;
    ctx.ptr00 = a_obj->ptr50;
    ctx.ok08 = true;
    Function107a150(target, &ctx);
    return ctx.ok08;
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through unmapped/buffers/InlineText130c6e0.h).
// Code origin: original reconstruction from the pinned image listing; inline text and allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14687f0 Function14687f0
// Adapted bodies: none.
#include "FreeFunction_14687f0.h"

// Resets the owned operation, copies the request parameters into its callback, and enqueues it.
void Function14687f0(Owner_14687f0* a_self, Params_14687f0&& a_params)
{
    a_self->op08->Submit(std::move(a_params));
}

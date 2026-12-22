// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fd0f0 Function12fd0f0
// Adapted bodies: none
#include "FreeFunction_12fd0f0.h"

// Returns 10 when state mode is 6 or 7 and the child check returns false, otherwise 0.
std::uint32_t Function12fd0f0(Obj12fd0f0* a_obj)
{
    State12fd0f0* state = GetState12fc810(a_obj);
    if ((state->mode1E8 == 6u || state->mode1E8 == 7u) && !Check12fddf0(a_obj->child1A70)) {
        return 10u;
    }
    return 0u;
}

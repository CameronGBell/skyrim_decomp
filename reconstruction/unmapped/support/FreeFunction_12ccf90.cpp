// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ccf90 Function12ccf90
// Adapted bodies: none
#include "FreeFunction_12ccf90.h"

// Initializes ptr28 via Function12cdfa0 when the handle is invalid or Function12b2be0 returns 0, then returns val20.
std::uint32_t Function12ccf90(State_12ccf90* a_state)
{
    std::int64_t handle = a_state->handle18;
    if (handle != -1)
    {
        std::uint32_t status = Function12b2be0(handle);
        if (status != 0)
        {
            return status;
        }
    }
    if (a_state->ptr28 == nullptr)
    {
        Function12cdfa0(g_table17f95a0, &a_state->ptr28);
    }
    return a_state->val20;
}

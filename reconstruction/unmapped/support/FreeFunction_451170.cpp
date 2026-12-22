// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x451170 Function451170
// Adapted bodies: none
#include "FreeFunction_451170.h"

// Validate a handle against the handle table and check that the target index agrees.
bool Function451170(const HandleHolder451170* a_holder)
{
    const std::uint32_t handle = a_holder->handle08;
    const std::uint32_t index = handle & 0xFFFFFU;
    const HandleEntry451170& entry = g_handleTable451170[index];
    if ((entry.flags & 0x04000000U) == 0 || ((entry.flags ^ handle) & 0x03F00000U) != 0) {
        return false;
    }
    return (entry.target->flags08 >> 11) == index;
}

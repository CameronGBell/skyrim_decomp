// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e3a50 Function15e3a50
// Adapted bodies: none.
#include "FreeFunction_15e3a50.h"

// Accept the special key or a tree entry in state two.
bool Function15e3a50(std::uint64_t key)
{
    if (key == UINT64_MAX)
        return true;

    auto found = g_tree_15e3a50->find(key);
    if (found != g_tree_15e3a50->end())
        return found->second->state == 2;
    return false;
}

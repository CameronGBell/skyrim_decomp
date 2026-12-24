// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e4e20 Function15e4e20
// Adapted bodies: none.
#include "FreeFunction_15e4e20.h"

// Initialize the group once and update each entry while the group is active.
void Function15e4e20(Group15e4e20* group)
{
    if (!group->initialized) {
        Initialize15e4e20(group);
        group->initialized = true;
    }
    if (group->active) {
        for (std::size_t i = 0; i < static_cast<std::size_t>(group->end - group->begin); ++i) {
            group->begin[i]->Update();
        }
    }
}

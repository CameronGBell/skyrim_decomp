// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1b56c0 Function1b56c0
// Adapted bodies: none.
#include "FreeFunction_1b56c0.h"

// Toggle the second child's low flag when present and propagate the setting.
void Function1b56c0(Owner1b56c0* owner, bool enabled)
{
    auto root = GetRoot1b56c0(owner);
    if (root && 1u < root->count1b56c0) {
        auto child = root->children1b56c0[1];
        if (child) {
            if (enabled)
                child->flags1b56c0 |= 1;
            else
                child->flags1b56c0 &= ~1u;
        }
    }
    Update1b56c0(owner, enabled);
    const bool value = enabled;
    Notify1b56c0(owner, &value);
}

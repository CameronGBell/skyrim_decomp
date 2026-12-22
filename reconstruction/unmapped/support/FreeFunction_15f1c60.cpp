// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f1c60 Function15f1c60
// Adapted bodies: none.
#include "FreeFunction_15f1c60.h"

// Detach and destroy a changed child, then attach its replacement and reapply the mode.
void Function15f1c60(Owner15f1c60* owner, Child15f1c60* replacement)
{
    if (owner->child == replacement) {
        return;
    }
    if (owner->child) {
        owner->ops->detach(owner, owner->child);
        if (auto* old = owner->child) {
            old->ops->destroy(old, 1);
        }
    }
    owner->child = replacement;
    if (replacement) {
        replacement->ops->attach(replacement, owner);
        ApplyMode15f1c60(owner, owner->mode);
    }
}

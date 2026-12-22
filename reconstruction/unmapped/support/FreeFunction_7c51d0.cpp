// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c51d0 Function7c51d0
// Adapted bodies: none.
#include "FreeFunction_7c51d0.h"

// Release both parts in reverse order and clear the shared owner.
void Function7c51d0()
{
    Owner7c51d0* owner = g_owner7c51d0;
    if (owner) {
        ReleasePart7c51d0(&owner->second);
        ReleasePart7c51d0(&owner->first);
        ReleaseBase7c51d0(owner);
        FreeOwner7c51d0(owner, sizeof(*owner));
    }
    g_owner7c51d0 = nullptr;
}

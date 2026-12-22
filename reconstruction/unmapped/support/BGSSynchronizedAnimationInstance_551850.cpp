// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x551850 BGSSynchronizedAnimationInstance::dtor
// CI hash: 0x551850 ??_GBGSSynchronizedAnimationInstance@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSSynchronizedAnimationInstance_551850.h"

// Clear the synchronization flag on each participating actor before releasing the arrays.
BGSSynchronizedAnimationInstance::~BGSSynchronizedAnimationInstance()
{
    for (unsigned i = 0; i < participants.size.count; ++i) {
        auto* handles = participants.data();
        BGSSynchronizedAnimationInstanceObject* resolved = nullptr;
        BGSSynchronizedAnimationInstanceResolve(handles[i], resolved);
        BGSSynchronizedAnimationInstancePtr object{resolved};
        if (object.value) {
            auto* actor = object.value->type == 0x3e ? object.value : nullptr;
            if (actor) {
                actor->flags &= ~0x800000u;
            }
        }
    }
}

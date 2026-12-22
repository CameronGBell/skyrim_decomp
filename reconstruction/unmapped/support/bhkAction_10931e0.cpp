// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10931e0 bhkAction::Func41_140DEB570
// Adapted bodies: none
#include "bhkAction_10931e0.h"

// Reattaches this action to a new target entity under thread-local context 0x31 and returns whether it was attached.
bool bhkAction::Func41_140DEB570(ActionTarget_10931e0* a_target)
{
    ScopedTlsCtx_10931e0 guard(0x31);
    void* curAction = action;
    bool attached = false;
    if (curAction != nullptr) {
        if (a_target != nullptr) {
            if (GetEntity() != a_target->entity) {
                Detach();
                a_target->AttachAction(curAction);
                attached = true;
            }
        } else {
            Detach();
        }
    }
    return attached;
}

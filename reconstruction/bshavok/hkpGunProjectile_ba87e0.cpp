// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba87e0 hkpGunProjectile::SetListening
// CI hash: 0xba87e0 ?SetListening@hkpGunProjectile@@QEAAX_N@Z
// Adapted bodies: none
#include "hkpGunProjectile_ba87e0.h"

// Starts or stops listening to the contacts of the body.
void hkpGunProjectile::SetListening(bool a_isListening)
{
    if (a_isListening != ((flags & kListening) != 0)) {
        if (body && body->world) {
            if (a_isListening) {
                body->AddContactListener(this);
            } else {
                body->RemoveContactListener(this);
            }
        }
        if (a_isListening) {
            flags |= kListening;
        } else {
            flags &= ~kListening;
        }
    }
}

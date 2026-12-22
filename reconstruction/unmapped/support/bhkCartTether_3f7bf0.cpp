// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3f7bf0 bhkCartTether::CreateClone
// CI hash: 0x3f7bf0 ?CreateClone@bhkCartTether@@QEAAPEAV1@PEAUbhkCartTetherMap@@@Z
// Adapted bodies: none.
#include "bhkCartTether_3f7bf0.h"

// Clone the tether and reconnect its attachment when the mapped object has the same type.
bhkCartTether* bhkCartTether::CreateClone(bhkCartTetherMap* map)
{
    bhkCartTetherScope scope;
    auto clone = new bhkCartTether;
// NOTE: The copy operation assumes allocation succeeds.
    CopyTo(clone, map);
    bhkCartTetherObject* replacement;
    if (attachment && map->Find(attachment, replacement)) {
        auto originalType = attachment->Type();
        if (originalType != replacement->Type()) {
            return clone;
        }
        auto old = clone->attachment;
        if (old != replacement) {
// Retain the mapped attachment before replacing the reference.
            _InterlockedIncrement(&replacement->references);
            clone->attachment = replacement;
            if (old) {
// Drop the previous attachment's reference.
                long remaining = _InterlockedDecrement(&old->references);
                if (!remaining) {
                    old->Release();
                }
            }
        }
    }
    return clone;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10833b0 bhkAabbPhantom::CreateClone
// Adapted bodies: none.
#include "bhkAabbPhantom_10833b0.h"

// Constructs a cloned bhkAabbPhantom under memory context 0x34 and copies its members under the clone lock.
bhkAabbPhantom* bhkAabbPhantom::CreateClone(void* a_cloning)
{
    ScopedCtx_147420 ctx(0x34u);
    bhkAabbPhantom* clone = new bhkAabbPhantom();
    LockPhantomClone();
    CopyMembers(clone, a_cloning);
    UnlockPhantomClone();
    return clone;
}

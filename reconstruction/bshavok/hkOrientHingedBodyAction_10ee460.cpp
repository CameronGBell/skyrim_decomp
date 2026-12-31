// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObject_af3a50.h and AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ee460 hkOrientHingedBodyAction::clone
// CI hash: 0x10ee460 ?clone@hkOrientHingedBodyAction@@UEBAPEAVhkpUnaryAction@@AEBV?$hkArray@PEAVhkpEntity@@@@AEBV?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkOrientHingedBodyAction_10ee460.h"

// Makes a copy of the action for other bodies.
hkpUnaryAction* hkOrientHingedBodyAction::clone(const hkArray<hkpEntity*>& a_entities, const hkArray<hkpPhantom*>& a_phantoms) const
{
    AutoMemContext context(0x31);
    // NOTE: original quirk, two bodies are asked for but only the first one is used.
    if (a_entities._size != 2 || a_phantoms._size != 0) {
        return nullptr;
    }
    hkOrientHingedBodyAction* copy = new hkOrientHingedBodyAction(a_entities[0], strength, damping, userData);
    copy->SetAxes(axes);
    copy->rotation = rotation;
    return copy;
}

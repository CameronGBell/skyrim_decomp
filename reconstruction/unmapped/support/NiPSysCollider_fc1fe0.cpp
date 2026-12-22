// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc1fe0 NiPSysCollider::ProcessClone_140D28890
// Adapted bodies: none.
#include "NiPSysCollider_fc1fe0.h"

// Remap the collider's references when clones exist and continue down the chain.
void NiPSysCollider::ProcessClone_140D28890(NiPSysColliderClones& clones)
{
    NiPSysColliderProcessBase(this, clones);
    // NOTE: Base processing must register this collider before its links are remapped.
    NiPSysCollider* clone = nullptr;
    clones.Find(this, clone);

    if (modifier) {
        NiPSysColliderModifier* link;
        if (clones.Find(modifier, link)) {
            clone->modifier = link;
        } else {
            clone->modifier = modifier;
        }
    }
    if (object) {
        NiPSysColliderObject* link;
        if (clones.Find(object, link)) {
            clone->object = link;
        } else {
            clone->object = object;
        }
    }
    if (chain) {
        chain->dispatch->processClone(chain, clones);
    }
}

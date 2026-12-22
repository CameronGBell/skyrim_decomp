// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffc5e0 BSProceduralLightningController::CreateClone
// CI hash: 0xffc5e0 ?CreateClone@BSProceduralLightningController@@QEAAPEAV1@PEAX@Z
// Adapted bodies: none.
#include "BSProceduralLightningController_ffc5e0.h"

// Clone the base controller, reconnect its occupied child slots and copy the lightning settings.
BSProceduralLightningController* BSProceduralLightningController::CreateClone(void* context)
{
    LightningCloneScope scope(0x3F);
    auto* clone = new BSProceduralLightningController;
    // NOTE: The clone path assumes allocation succeeds before populating the new controller.
    LightningCloneBase(this, clone, context);
    for (unsigned short i = 0; i < 9; ++i) {
        if (children[i]) {
            clone->table->setChild(clone, LightningCloneChild(children[i], context), i);
        }
    }
    clone->flags = flags;
    clone->count = count;
    clone->settings = settings;
    return clone;
}

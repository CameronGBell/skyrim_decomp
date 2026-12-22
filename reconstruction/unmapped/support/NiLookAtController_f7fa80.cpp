// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf7fa80 NiLookAtController::ProcessClone
// Adapted bodies: none
#include "NiLookAtController_f7fa80.h"

// Clones base controller state and remaps target50 through the cloning map.
void NiLookAtController::ProcessClone(NiCloningProcess* a_cloning)
{
    NiTimeController::ProcessClone(a_cloning);
    void* cloneRaw = nullptr;
    a_cloning->GetAt(this, cloneRaw);
    auto* const clone = static_cast<NiLookAtController*>(cloneRaw);
    if (target50) {
        void* clonedTarget = nullptr;
        if (!a_cloning->GetAt(target50, clonedTarget)) {
            clonedTarget = target50;
        }
        clone->target50 = clonedTarget;
    }
}

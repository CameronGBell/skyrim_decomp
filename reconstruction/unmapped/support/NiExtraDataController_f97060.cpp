// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiExtraDataController, NiExtraDataController::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf97060 NiExtraDataController::ProcessClone
#include "NiExtraDataController_f97060.h"

// Remaps the extra data pointer on the cloned controller after base clone processing.
void NiExtraDataController::ProcessClone(NiExtraCloningMap& cloning)
{
    NiSingleInterpControllerBase::ProcessClone(cloning);

    NiExtraDataController* clone;
    cloning.GetAt(this, clone);
    if (target38 && clone->target38)
    {
        NiExtraRefObj* clonedExtra;
        cloning.GetAt(extraData58.ptr, clonedExtra);
        clone->extraData58.Assign(clonedExtra);
    }
}

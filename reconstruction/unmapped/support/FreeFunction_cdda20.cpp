// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcdda20 Functioncdda20
// Adapted bodies: none
// Functioncdda20, Target_cdda20, Owner_cdda20, target_438, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_cdda20.h"

bool Functioncdda20(Owner_cdda20* a_owner, void** a_out)
{
    auto* target = a_owner->target_438;
    bool present = target != nullptr;
    if (target)
    {
        target->vfn_02(a_out);
    }
    else
    {
        *a_out = nullptr;
    }
    return present;
}

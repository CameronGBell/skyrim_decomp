// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ef3d0 TrapHitArguments::vfunc_1
// Adapted bodies: none.
#include "TrapHitArguments_9ef3d0.h"

// Fill ten event arguments with the hit object, two vectors and hit properties.
bool TrapHitArguments::vfunc_1(TrapHitList* list)
{
    TrapHitContext context;
    list->resize(10);
    list->entries[0] = TrapHitValue(info->object, source);
    list->entries[1] = TrapHitValue(info->first[0]);
    list->entries[2] = TrapHitValue(info->first[1]);
    list->entries[3] = TrapHitValue(info->first[2]);
    list->entries[4] = TrapHitValue(info->second[0]);
    list->entries[5] = TrapHitValue(info->second[1]);
    list->entries[6] = TrapHitValue(info->second[2]);
    list->entries[7] = TrapHitValue(info->code);
    list->entries[8] = TrapHitValue(info->active != 0);
    list->entries[9] = TrapHitValue(info->flags);
    return true;
}

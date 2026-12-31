// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dc70 BGSPackageDataRefOLD::Function44dc70
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dc70.h"

// The base object of the reference the stored handle names, or null when the handle is empty. The image never reads the argument.
TESBoundObject* BGSPackageDataRefOLD::Function44dc70(void* a_unused) const
{
    TESBoundObject* base = nullptr;
    const ObjectRefHandle handle{ value };
    ObjectRefHandlePtr refr(handle);
    if (refr) {
        base = refr->data.objectReference;
    }
    return base;
}

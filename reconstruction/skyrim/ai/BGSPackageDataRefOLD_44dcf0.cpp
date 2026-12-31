// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dcf0 BGSPackageDataRefOLD::Function44dcf0
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dcf0.h"

// Whether the stored handle names a_ref. The image never reads the second argument.
bool BGSPackageDataRefOLD::Function44dcf0(void* a_unused, TESObjectREFR* a_ref) const
{
    const ObjectRefHandle handle{ value };
    ObjectRefHandlePtr refr(handle);
    return refr.get() == a_ref;
}

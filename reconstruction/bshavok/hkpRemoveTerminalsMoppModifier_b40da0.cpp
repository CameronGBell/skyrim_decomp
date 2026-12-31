// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40da0 hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier
// CI hash: 0xb40da0 ??0hkpRemoveTerminalsMoppModifier@@QEAA@PEBXPEAX0@Z
// Adapted bodies: none
#include "hkpRemoveTerminalsMoppModifier_b40da0.h"

// Runs over the code at once; the keys are only needed while it runs.
hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier(const void* a_code, void* a_unk2, const void* a_keys) :
    keys(a_keys)
{
    RunModifier(a_code, a_unk2, this);
    keys = nullptr;
}

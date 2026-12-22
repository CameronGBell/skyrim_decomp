// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8c170 BSRotAccumTransfInterpolator::CreateClone
// Adapted bodies: none
#include "BSRotAccumTransfInterpolator_f8c170.h"

// Allocates a clone under memory context tag 0x3F, copies base members, and copies vec48.
BSRotAccumTransfInterpolator* BSRotAccumTransfInterpolator::CreateClone(void* a_cloningProcess)
{
    ScopedCtx_147420 scope(0x3FU);
    BSRotAccumTransfInterpolator* clone = new BSRotAccumTransfInterpolator();
    CopyMembers(clone, a_cloningProcess);
    clone->vec48 = vec48;
    return clone;
}

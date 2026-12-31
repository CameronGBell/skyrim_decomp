// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10c5540 hkaDetectRagdollPenetration::hkaDetectRagdollPenetration
// CI hash: 0x10c5540 ??0hkaDetectRagdollPenetration@@QEAA@AEBUDetectSetup@@@Z
// Adapted bodies: none
#include "hkaDetectRagdollPenetration_10c5540.h"

// At first, no bone sticks in anything.
hkaDetectRagdollPenetration::hkaDetectRagdollPenetration(const DetectSetup& a_setup) :
    setup(a_setup)
{
    numBones = setup.skeleton->numBones;
    SetSizeAndFill(boneStatus, numBones, kNotPenetrating);
    unk40 = false;
}

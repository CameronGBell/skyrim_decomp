// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbCharacterSetup_affeb0.h and hkaPose_aa0440.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfc170 hkaMirroredSkeleton::SetAllBoneInvariants
// Adapted bodies: none.
#include "hkaMirroredSkeleton_bfc170.h"

// Works out the bone invariants from the reference pose of the skeleton.
void hkaMirroredSkeleton::SetAllBoneInvariants(const hkVector4& a_axis, float a_tolerance)
{
    hkaPose pose(skeleton);
    pose.ResetPose();
    SetAllBoneInvariants(a_axis, a_tolerance, pose.getSyncedPoseModelSpace()._data);
}

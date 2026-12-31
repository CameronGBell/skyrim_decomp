// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaffeb0 hkbCharacterSetup::GetMirroredSkeleton
// CI hash: 0xaffeb0 ?GetMirroredSkeleton@hkbCharacterSetup@@QEAAPEAVhkaMirroredSkeleton@@XZ
// Adapted bodies: none
#include "hkbCharacterSetup_affeb0.h"

// Builds the mirrored skeleton when it is asked for the first time.
hkaMirroredSkeleton* hkbCharacterSetup::GetMirroredSkeleton()
{
    if (!mirroredSkeleton.object) {
        if (data && data->mirroredSkeletonInfo) {
            const MirroredSkeletonInfo* info = data->mirroredSkeletonInfo;
            mirroredSkeleton.SetAndTakeReference(new hkaMirroredSkeleton(skeleton));
            mirroredSkeleton.object->SetBonePairMap(info->bonePairMap._data, info->bonePairMap._size);
            hkVector4 axis;
            axis.quad = info->mirrorAxis.quad;
            mirroredSkeleton.object->SetAllBoneInvariants(axis, 0.1f);
        }
    }
    return mirroredSkeleton.object;
}

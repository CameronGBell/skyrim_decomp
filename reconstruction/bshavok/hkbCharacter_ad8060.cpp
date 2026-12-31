// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad8060 hkbCharacter::AllocatePose
// CI hash: 0xad8060 ?AllocatePose@hkbCharacter@@QEAAXXZ
// Adapted bodies: none
#include "hkbCharacter_ad8060.h"

// The pose of the character starts as the reference pose of its skeleton.
void hkbCharacter::AllocatePose()
{
    if (!poseLocal) {
        const std::int32_t numBones = setup->animationSkeleton->numBones;
        numPoseLocal = numBones;
        poseLocal = GetMemoryRouter().heap->Allocate(numBones * static_cast<std::int32_t>(sizeof(hkQsTransform)));
        const hkaSkeleton* skeleton = setup->animationSkeleton;
        MemCpy(poseLocal, skeleton->referencePose, skeleton->numReferences * static_cast<std::int32_t>(sizeof(hkQsTransform)));
        ownsPose = true;
    }
}

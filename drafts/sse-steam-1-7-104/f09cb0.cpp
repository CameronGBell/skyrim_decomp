// Near miss: 90.19% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf09cb0 NiSkinInstance::Functionf09cb0
// Adapted bodies: none
#include "include/f09cb0/NiSkinInstance_f09cb0.h"

// Computes a sphere around the skinned mesh, in the space of the skin, from the spheres of its bones.
// NOTE: a_bound keeps its old contents when the first bone has no transform.
void NiSkinInstance::Functionf09cb0(NiBound* a_bound) const
{
    const NiTransform* const          firstTransform = boneWorldTransforms[0];
    const NiSkinData::BoneData* const boneData = skinData->boneData;
    if (firstTransform) {
        a_bound->SetTransformed(boneData[0].bound, *firstTransform);
    }
    const std::uint32_t boneCount = skinData->bones;
    for (std::uint32_t i = 1; i < boneCount; ++i) {
        NiBound bound;
        if (boneWorldTransforms[i]) {
            bound.SetTransformedInline(boneData[i].bound, *boneWorldTransforms[i]);
            a_bound->Merge(&bound);
        }
    }

    NiTransform inverse;
    rootParent->world.Invert(inverse);
    a_bound->Move(skinData->rootParentToSkin * inverse);
}

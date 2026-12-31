// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 3 and New Vegas sibling bodies, community declarations through the included headers).
// Code origin: adapted from the two sibling bodies below for the shared pose layout.
// ResetPose: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); body only, name guessed in the shared header
// ResetPose: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body only, name guessed in the shared header
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_o2.cpp:1687
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_o2_variant.cpp:2844
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa0150 hkaPose::ResetPose
// CI hash: 0xaa0150 ?ResetPose@hkaPose@@QEAAXXZ
// Adapted bodies: ResetPose from momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
#include "hkaPose_aa0150.h"

// Restore the reference pose and clear the floating-point channels.
void hkaPose::ResetPose()
{
    Owneraa5f70::Functionaa5f70(localPose._data, skeleton->referencePose._data,
        skeleton->numBones * static_cast<std::uint32_t>(sizeof(hkQsTransform)));
    for (int i = 0; i < skeleton->numBones; ++i) {
        boneFlags._data[i] = 2;
    }
    localDirty = false;
    modelDirty = true;

    // Use the same skeleton for the initial channel count and the loop bound.
    const auto* source = skeleton;
    int i = 0;
    if (source->floatCount > 0) {
        float* channel = floats._data;
        do {
            *channel++ = 0.0f;
            ++i;
        } while (i < source->floatCount);
    }
}

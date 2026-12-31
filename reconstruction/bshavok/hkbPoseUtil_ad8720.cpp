// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad8720 hkbPoseUtil::ExpandPose
// CI hash: 0xad8720 ?ExpandPose@hkbPoseUtil@@SAXPEBUhkQsTransform@@HAEBVhkaSkeleton@@PEBXPEAU2@@Z
// Adapted bodies: none
#include "hkbPoseUtil_ad8720.h"

// Copies the given bones and fills the rest from the reference pose.
void hkbPoseUtil::ExpandPose(const hkQsTransform* a_pose, std::int32_t a_numPoses, const hkaSkeleton& a_skeleton, const void* a_weights, hkQsTransform* a_out)
{
    CopyBytes(a_out, a_pose, a_numPoses * static_cast<std::int32_t>(sizeof(hkQsTransform)));
    if (a_weights) {
        BlendPose(a_numPoses, a_out, a_weights, a_skeleton.referencePose);
    }
    const std::int32_t rest = a_skeleton.numBones - a_numPoses;
    if (rest > 0) {
        CopyBytes(a_out + a_numPoses, a_skeleton.referencePose + a_numPoses, rest * static_cast<std::int32_t>(sizeof(hkQsTransform)));
    }
}

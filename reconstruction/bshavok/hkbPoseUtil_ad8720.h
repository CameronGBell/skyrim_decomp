// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// CopyBytes, unk00, numBones, referencePose, BlendPose, hkbPoseUtil, ExpandPose: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void CopyBytes(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70
struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
class hkaSkeleton
{
public:
    std::uint8_t         unk00[0x30];    // 00
    std::int32_t         numBones;       // 30
    const hkQsTransform* referencePose;  // 38
};
void BlendPose(std::int32_t a_count, hkQsTransform* a_pose, const void* a_weights, const hkQsTransform* a_other);  // callee at 0xaecd20
class hkbPoseUtil
{
public:
    static void ExpandPose(const hkQsTransform* a_pose, std::int32_t a_numPoses, const hkaSkeleton& a_skeleton, const void* a_weights, hkQsTransform* a_out);
};

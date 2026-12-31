// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through leaves/VectorTransforms.h and bshavok/hkVector4_1081450.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuatEntry_bf54a0, SubNorm_bf54a0, QuatTable_bf54a0, ComputeQuat, FindClosest, Normalize, bones, a_pose, a_input, a_outQuat, a_outError, Functionaa4730, a_rotation, a_basis, a_quat, quat, unk10, unk00, unk08, unk0C, data, count, sub: GUESS(low)
// hkQsTransform, translation, rotation, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TransformData, TransformData::Basis, x, y, z: from leaves/VectorTransforms.h, labelled there
// hkVector4, quad: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../leaves/VectorTransforms.h"
#include "hkVector4_1081450.h"

// The place, the rotation and the scale of a bone.
struct hkQsTransform
{
    hkVector4 translation; // 00
    hkVector4 rotation;    // 10
    hkVector4 scale;       // 20
};

struct alignas(16) QuatEntry_bf54a0
{
    __m128       quat;        // 00
    std::uint8_t unk10[0x10]; // 10
};

struct SubNorm_bf54a0
{
    void Normalize(__m128* a_quat);

    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

class QuatTable_bf54a0
{
public:
    void         ComputeQuat(const hkQsTransform* a_pose, __m128* a_outQuat);
    std::int32_t FindClosest(const void* a_input, float* a_outError);

    QuatEntry_bf54a0* data;  // 00
    std::int32_t      count; // 08
    std::uint32_t     unk0C; // 0C
    SubNorm_bf54a0    sub;   // 10
    std::int16_t      bones[3]; // 20
};

// Presumably turns three axes into a quaternion.
void Functionaa4730(hkVector4* a_rotation, const TransformData::Basis* a_basis);  // callee at 0xaa4730

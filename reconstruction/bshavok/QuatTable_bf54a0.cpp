// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; bshavok/VectorLanes_aa2540.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xbf54a0 QuatTable_bf54a0::FindClosest
// 0xbf57d0 QuatTable_bf54a0::ComputeQuat
// CI hash: 0xbf54a0 ?FindClosest@QuatTable_bf54a0@@QEAAHPEBXPEAM@Z
// CI hash: 0xbf57d0 ?ComputeQuat@QuatTable_bf54a0@@QEAAXPEBUhkQsTransform@@PEAT__m128@@@Z
// Adapted bodies: none
// first, second, third, along, across, normal, axes, frameRotation, query, bestIndex, i, prod, shuf1, sum1, shuf2, dotVec, dot, err: GUESS(low)
// VectorLanes, Normalized3, CrossProduct: from bshavok/VectorLanes_aa2540.h, labelled there
#include "QuatTable_bf54a0.h"
#include "VectorLanes_aa2540.h"

#include <cmath>

// Finds the table entry with the largest absolute quaternion dot product and returns its index.
std::int32_t QuatTable_bf54a0::FindClosest(const void* a_input, float* a_outError)
{
    __m128 query;
    ComputeQuat(static_cast<const hkQsTransform*>(a_input), &query);
    sub.Normalize(&query);

    std::int32_t bestIndex = -1;
    *a_outError = 3.40282e38f;

    for (std::int32_t i = 0; i < count; ++i) {
        __m128 prod = _mm_mul_ps(data[i].quat, query);     // lane-wise quaternion product
        __m128 shuf1 = _mm_shuffle_ps(prod, prod, 0x4E);   // swap high and low pairs
        __m128 sum1 = _mm_add_ps(shuf1, prod);             // sum opposite quaternion pairs
        __m128 shuf2 = _mm_shuffle_ps(sum1, sum1, 0xB1);   // swap adjacent summed lanes
        __m128 dotVec = _mm_add_ps(shuf2, sum1);           // horizontal four-lane dot product
        float  dot;
        _mm_store_ss(&dot, dotVec);                        // extract scalar dot product
        float err = 1.0f - std::fabsf(dot);
        if (err < *a_outError) {
            *a_outError = err;
            bestIndex = i;
        }
    }

    return bestIndex;
}

// The rotation of a frame that three bones of the pose span. Its last axis points from the first bone to the second one.
void QuatTable_bf54a0::ComputeQuat(const hkQsTransform* a_pose, __m128* a_outQuat)
{
    const hkVector4 first = a_pose[bones[0]].translation;
    const hkVector4 second = a_pose[bones[1]].translation;
    const hkVector4 third = a_pose[bones[2]].translation;

    __m128 along = _mm_sub_ps(second.quad, first.quad);  // subtracts all lanes at once
    along = VectorLanes::Normalized3(along);
    __m128 across = _mm_sub_ps(third.quad, first.quad);  // subtracts all lanes at once
    across = VectorLanes::Normalized3(across);
    __m128 normal = VectorLanes::CrossProduct(across, along);
    normal = VectorLanes::Normalized3(normal);

    TransformData::Basis axes;
    axes.x = VectorLanes::CrossProduct(normal, along);
    axes.x = VectorLanes::Normalized3(axes.x);
    axes.y = VectorLanes::CrossProduct(along, axes.x);
    axes.z = along;

    hkVector4 frameRotation;
    Functionaa4730(&frameRotation, &axes);
    *a_outQuat = frameRotation.quad;
}

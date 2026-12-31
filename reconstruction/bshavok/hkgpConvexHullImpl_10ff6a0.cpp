// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHull_10f35d0.h, community declarations, CrashLogger PDB names and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing over the merged bshavok/hkgpConvexHull_10f35d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ff6a0 hkgpConvexHullImpl::FindSmallestBox10ff6a0
// CI hash: 0x10ff6a0 ?FindSmallestBox10ff6a0@hkgpConvexHullImpl@@QEBAXAEAUVector10f35d0@@AEAUTransform10ff6a0@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: the error report from hkgpConvexHull::Function10f35d0 of bshavok/hkgpConvexHull_10f35d0.cpp (this project)
// kBufferSize, kMessageError, kUnset1C6Id, kUnset1C6Line, kLargest: GUESS(low); the first four as in bshavok/hkgpConvexHull_10f35d0.cpp
#include "hkgpConvexHullImpl_10ff6a0.h"

namespace
{
    constexpr std::int32_t kBufferSize = 0x200;
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kUnset1C6Id = 0x79F9D886;
    constexpr std::int32_t kUnset1C6Line = 0x167;

    // Larger than every width and volume.
    constexpr float kLargest = 3.40282e+38f;
}

// Tries every face whose direction gives a smaller width than the best one so far, and keeps the box with the smallest volume. A hull
// without a volume is only measured along the one direction it has.
void hkgpConvexHullImpl::FindSmallestBox10ff6a0(Vector10f35d0& a_halfExtents, Transform10ff6a0& a_transform) const
{
    if (dimensions < 3) {
        FitRectangle10ff8d0(unk0F0, a_halfExtents, a_transform);
        return;
    }
    if (!unk1C6) {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        (stream << g_text1a97698).Functionaaf120(unk1C0) << g_text1a976b0;
        if (g_hkError->Message(kMessageError, kUnset1C6Id, buffer, g_text1a97700, kUnset1C6Line)) {
            __debugbreak();  // the break the reporter asked for
        }
    }

    float bestWidth = kLargest;
    float bestVolume = kLargest;
    for (std::int32_t i = 0; i < unk068; ++i) {
        float       range[2];
        const float width = GetRange10fff20(unk060[i], range[0], range[1]);
        if (!(width >= bestWidth)) {
            Vector10f35d0    halfExtents;
            Transform10ff6a0 transform;
            const float      volume = FitRectangle10ff8d0(unk060[i], halfExtents, transform) * (range[1] - range[0]);
            if (!(volume >= bestVolume)) {
                bestVolume = volume;
                bestWidth = width;
                a_halfExtents = halfExtents;
                a_halfExtents.quad.m128_f32[2] = width;
                a_transform = transform;
            }
        }
    }

    // So far the third number is the whole width, and the place lies in the plane of the face.
    a_halfExtents.quad.m128_f32[2] *= 0.5f;
    const __m128 depth = _mm_shuffle_ps(a_halfExtents.quad, a_halfExtents.quad, 0xAA);  // the third lane everywhere
    const __m128 shift = _mm_sub_ps(g_zeroVector19ba4b0, depth);  // the middle of the box lies half the width behind the face
    a_transform.translation.quad = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(shift, shift, 0), a_transform.rotation.columns[2].quad), a_transform.translation.quad);  // moves the place along the third axis
}

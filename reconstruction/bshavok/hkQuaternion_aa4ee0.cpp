// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; bshavok/VectorLanes_aa2540.h, labelled there; through hkQuaternion_ad7100.h and hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa4ee0 hkQuaternion::Interpolate
// CI hash: 0xaa4ee0 ?Interpolate@hkQuaternion@@QEAAXAEBU1@0M@Z
// Adapted bodies: none
// cosine, sign, mixed, angle, inverseSine, partOfAngle, startWeight, endWeight: GUESS(low)
// VectorLanes, FirstLane, Dot4InAllLanes, Normalized4: from bshavok/VectorLanes_aa2540.h, labelled there
#include "hkQuaternion_aa4ee0.h"
#include "VectorLanes_aa2540.h"

#include <cmath>

// Goes from one rotation to another along the shorter way, with a steady speed.
void hkQuaternion::Interpolate(const hkQuaternion& a_start, const hkQuaternion& a_end, float a_part)
{
    float cosine = VectorLanes::FirstLane(VectorLanes::Dot4InAllLanes(a_end.vec.quad, a_start.vec.quad));
    float sign = 1.0f;
    if (cosine < 0.0f) {
        cosine = -cosine;
        sign = -1.0f;
    }
    hkVector4 mixed;
    if (cosine < 0.999f) {
        const float angle = Arccosine(cosine);
        const float inverseSine = 1.0f / std::sqrt(1.0f - cosine * cosine);
        const float partOfAngle = angle * a_part;
        const float startWeight = std::sin(angle - partOfAngle) * inverseSine;
        mixed.quad = _mm_mul_ps(_mm_set1_ps(startWeight), a_start.vec.quad);  // multiplies all lanes at once
        const float endWeight = std::sin(partOfAngle) * inverseSine * sign;
        mixed.quad = _mm_add_ps(mixed.quad, _mm_mul_ps(_mm_set1_ps(endWeight), a_end.vec.quad));  // multiplies and adds all lanes at once
    } else {
        // The two are nearly the same, so a straight line is close enough.
        mixed.quad = _mm_mul_ps(_mm_set1_ps(1.0f - a_part), a_start.vec.quad);  // multiplies all lanes at once
        mixed.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(sign * a_part), a_end.vec.quad), mixed.quad);  // multiplies and adds all lanes at once
    }
    mixed.quad = VectorLanes::Normalized4(mixed.quad);
    vec = mixed;
}

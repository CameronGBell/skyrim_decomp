// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; bshavok/VectorLanes_aa2540.h, labelled there; through hkQuaternion_ad7100.h and hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa2540 hkQuaternion::SetPartOfTurn
// CI hash: 0xaa2540 ?SetPartOfTurn@hkQuaternion@@QEAAXMAEBUhkVector4@@0@Z
// Adapted bodies: none
// cosine, squared, w, scale, turn: GUESS(low)
// VectorLanes, CrossProduct, Dot3, Normalized4: from bshavok/VectorLanes_aa2540.h, labelled there
#include "hkQuaternion_aa2540.h"
#include "VectorLanes_aa2540.h"

#include <cmath>

// A turn from one direction towards another one: the whole way for a part of one, none for a part of zero. In between it is not exactly that part of the angle,
// because the turn is worked out from the mixture of the two directions as if the mixture had length one. Both directions have length one.
void hkQuaternion::SetPartOfTurn(float a_part, const hkVector4& a_from, const hkVector4& a_to)
{
    const float cosine = VectorLanes::Dot3(a_to.quad, a_from.quad);
    const float squared = (cosine * a_part + (1.0f - a_part) + 1.0f) * 0.5f;
    if (squared > 0.0f && cosine >= -0.999999f) {
        if (cosine > 0.999999f) {
            vec = g_vector19ba510;
        } else {
            const float w = std::sqrt(squared);
            const float scale = a_part * 0.5f / w;
            hkVector4   turn;
            turn.quad = _mm_mul_ps(VectorLanes::CrossProduct(a_from.quad, a_to.quad), _mm_set1_ps(scale));  // multiplies all lanes at once
            turn(3) = w;
            turn.quad = VectorLanes::Normalized4(turn.quad);
            vec = turn;
        }
    } else {
        SetOppositeTurn(a_from);
    }
}

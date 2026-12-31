// Source exposure: mixed (the pinned image listing; through FreeFunction_3fa250.h, the sources named there; unmapped/support/FreeFunction_aa46d0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa46d0: from unmapped/support/FreeFunction_aa46d0.h, labelled there
// AngleOf, GetAxis, Normalize3, Rotate, SetShortestRotation, hkQuaternion, vec, hkVector4, quad: from bshavok/FreeFunction_3fa250.h, bshavok/hkQuaternion_ad7100.h and bshavok/hkpCdBody_b3fce0.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xad6d00 DirectionLimit::TurnPartway
// CI hash: 0xad6d00 ?TurnPartway@DirectionLimit@@SAXMAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none
#include "DirectionLimit_ad6d00.h"

#include "../unmapped/support/FreeFunction_aa46d0.h"
#include "FreeFunction_3fa250.h"

// Lets a direction follow only a share of its turn since the last time.
void DirectionLimit::TurnPartway(float a_share, const hkVector4& a_previous, hkVector4& a_direction)
{
    if (a_share < 1.0f) {
        hkQuaternion turn;
        SetShortestRotation(turn, a_previous, a_direction);
        const float angle = AngleOf(turn) * a_share;
        if (AngleOf(turn) > 0.0f) {
            hkVector4 axis;
            GetAxis(turn, axis);
            Functionaa46d0(turn.vec.quad.m128_f32, axis.quad.m128_f32, angle);
            a_direction.quad = Rotate(turn.vec.quad, a_previous.quad);
            Normalize3(a_direction);
        } else {
            a_direction = a_previous;
        }
    }
}

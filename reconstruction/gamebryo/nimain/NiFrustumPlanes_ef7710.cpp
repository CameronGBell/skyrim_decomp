// Source exposure: mixed (the body and names from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; through gamebryo/nimain/NiFrustumPlanes_ef7710.h, labelled there, also community declarations and CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; the arithmetic and the copies of the points are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: NiFrustumPlanes::Set, from src/f4staging/f4blk_141ba0000_b_f2.cpp (0x141bab570) of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_b_f2.cpp:7
// eye, direction, up, right, point: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// inverse, sideNormal: GUESS(low)
// 0xef7710 NiFrustumPlanes::Set
// CI hash: 0xef7710 ?Set@NiFrustumPlanes@@QEAAXAEBUNiFrustum@@AEBVNiTransform@@@Z
#include "NiFrustumPlanes_ef7710.h"

#include <math.h>

// Works out the planes in the world from the shape of the view and the place of the camera. The side planes of
// a parallel view stand at fixed distances from the eye; those of a perspective view all pass through the eye.
void NiFrustumPlanes::Set(const NiFrustum& a_frustum, const NiTransform& a_world)
{
    const NiPoint3 eye = a_world.m_Translate;
    const NiPoint3 direction(a_world.m_Rotate.m_pEntry[0][0], a_world.m_Rotate.m_pEntry[1][0], a_world.m_Rotate.m_pEntry[2][0]);
    const NiPoint3 up(a_world.m_Rotate.m_pEntry[0][1], a_world.m_Rotate.m_pEntry[1][1], a_world.m_Rotate.m_pEntry[2][1]);
    const NiPoint3 right(a_world.m_Rotate.m_pEntry[0][2], a_world.m_Rotate.m_pEntry[1][2], a_world.m_Rotate.m_pEntry[2][2]);

    NiPoint3 point = direction;
    point *= a_frustum.fNear;
    point += eye;
    cullingPlanes[kNear] = NiPlane(direction, point);

    point = direction;
    point *= a_frustum.fFar;
    point += eye;
    cullingPlanes[kFar] = NiPlane(-direction, point);

    if (a_frustum.bOrtho) {
        point = right;
        point *= a_frustum.fLeft;
        point += eye;
        cullingPlanes[kLeft] = NiPlane(right, point);

        point = right;
        point *= a_frustum.fRight;
        point += eye;
        cullingPlanes[kRight] = NiPlane(-right, point);

        point = up;
        point *= a_frustum.fTop;
        point += eye;
        cullingPlanes[kTop] = NiPlane(-up, point);

        point = up;
        point *= a_frustum.fBottom;
        point += eye;
        cullingPlanes[kBottom] = NiPlane(up, point);
    } else {
        NiPoint3 sideNormal;
        float inverse = 1.0f / sqrtf(a_frustum.fLeft * a_frustum.fLeft + 1.0f);
        sideNormal = direction * -(a_frustum.fLeft * inverse);
        sideNormal += right * inverse;
        cullingPlanes[kLeft] = NiPlane(sideNormal, eye);

        inverse = 1.0f / sqrtf(a_frustum.fRight * a_frustum.fRight + 1.0f);
        sideNormal = direction * (a_frustum.fRight * inverse);
        sideNormal += right * -inverse;
        cullingPlanes[kRight] = NiPlane(sideNormal, eye);

        inverse = 1.0f / sqrtf(a_frustum.fTop * a_frustum.fTop + 1.0f);
        sideNormal = direction * (a_frustum.fTop * inverse);
        sideNormal += up * -inverse;
        cullingPlanes[kTop] = NiPlane(sideNormal, eye);

        inverse = 1.0f / sqrtf(a_frustum.fBottom * a_frustum.fBottom + 1.0f);
        sideNormal = direction * -(a_frustum.fBottom * inverse);
        sideNormal += up * inverse;
        cullingPlanes[kBottom] = NiPlane(sideNormal, eye);
    }
}

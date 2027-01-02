// Near miss: 53.8% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written for this reconstruction from the listing; names from community headers.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef0300 NiCamera::ScreenPointToRay
// Adapted bodies: none
#include "include/ef0300/NiCamera.h"

// Builds the world-space origin and direction of the ray through a screen-space point.
void NiCamera::ScreenPointToRay(float x, float y, NiPoint3_f0300& origin, NiPoint3_f0300& direction)
{
    if (orthographic) {
        NiPoint3_f0300 basis1;
        basis1.x = rotate.m_pEntry[0][0];
        basis1.y = rotate.m_pEntry[1][0];
        basis1.z = rotate.m_pEntry[2][0];
        direction = basis1;
        direction.Unitize();

        NiPoint3_f0300 basis2;
        basis2.x = rotate.m_pEntry[0][1];
        basis2.y = rotate.m_pEntry[1][1];
        basis2.z = rotate.m_pEntry[2][1];
        NiPoint3_f0300 up;
        up.x = y * basis2.x;
        up.y = y * basis2.y;
        up.z = y * basis2.z;

        NiPoint3_f0300 basis3;
        basis3.x = rotate.m_pEntry[0][2];
        basis3.y = rotate.m_pEntry[1][2];
        basis3.z = rotate.m_pEntry[2][2];
        NiPoint3_f0300 right;
        right.x = x * basis3.x;
        right.y = x * basis3.y;
        right.z = x * basis3.z;

        origin.x = up.x + right.x;
        origin.y = up.y + right.y;
        origin.z = up.z + right.z;
        origin.x += worldBoundA;
        origin.y += worldBoundB;
        origin.z += worldBoundC;
    } else {
        NiPoint3_f0300 basis1;
        basis1.x = rotate.m_pEntry[0][1];
        basis1.y = rotate.m_pEntry[1][1];
        basis1.z = rotate.m_pEntry[2][1];
        NiPoint3_f0300 up;
        up.x = y * basis1.x;
        up.y = y * basis1.y;
        up.z = y * basis1.z;

        NiPoint3_f0300 basis2;
        basis2.x = rotate.m_pEntry[0][2];
        basis2.y = rotate.m_pEntry[1][2];
        basis2.z = rotate.m_pEntry[2][2];
        NiPoint3_f0300 right;
        right.x = x * basis2.x;
        right.y = x * basis2.y;
        right.z = x * basis2.z;

        NiPoint3_f0300 basis3;
        basis3.x = rotate.m_pEntry[0][0];
        basis3.y = rotate.m_pEntry[1][0];
        basis3.z = rotate.m_pEntry[2][0];

        NiPoint3_f0300 sum;
        sum.x = up.x + right.x;
        sum.y = up.y + right.y;
        sum.z = up.z + right.z;
        sum.x += basis3.x;
        sum.y += basis3.y;
        sum.z += basis3.z;
        direction = sum;
        direction.Unitize();

        origin.x = worldBoundA;
        origin.y = worldBoundB;
        origin.z = worldBoundC;
    }
}

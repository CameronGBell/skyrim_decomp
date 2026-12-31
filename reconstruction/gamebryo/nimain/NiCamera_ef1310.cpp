// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiCamera::WorldToCameraMatrix and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xef1310 NiCamera::WorldToCameraMatrix
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_d_o2.cpp:238
// Adapted bodies: NiCamera::WorldToCameraMatrix, NiPoint3::Dot, NiMatrix3::GetCol, NiCamera::GetWorldLocation, GetWorldDirection, GetWorldUpVector and GetWorldRightVector, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// location, rightOffset, upOffset, directionOffset, widthSum, heightSum, inverseWidth, inverseHeight, inverseDepth, scaleX, scaleY, scaleZ, shiftX, shiftY, shiftZ, skewX, skewY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiCamera_ef1310.h"

// Works out the matrix that takes a point of the world to the screen: the axes and the place of the camera, times its view, which is parallel or in perspective.
void NiCamera::WorldToCameraMatrix()
{
    NiPoint3 location = GetWorldLocation();
    NiPoint3 direction = GetWorldDirection();
    NiPoint3 up = GetWorldUpVector();
    NiPoint3 right = GetWorldRightVector();

    float rightOffset = -(right.Dot(location));
    float upOffset = -(up.Dot(location));
    float directionOffset = -(direction.Dot(location));

    float widthSum = m_kViewFrustum.m_fRight + m_kViewFrustum.m_fLeft;
    float heightSum = m_kViewFrustum.m_fTop + m_kViewFrustum.m_fBottom;
    float inverseWidth = 1.0f / (m_kViewFrustum.m_fRight - m_kViewFrustum.m_fLeft);
    float inverseHeight = 1.0f / (m_kViewFrustum.m_fTop - m_kViewFrustum.m_fBottom);
    float inverseDepth = 1.0f / (m_kViewFrustum.m_fFar - m_kViewFrustum.m_fNear);

    if (m_kViewFrustum.m_bOrtho) {
        // parallel projection
        float scaleX = 2.0f * inverseWidth;
        float shiftX = widthSum * inverseWidth;
        float scaleY = 2.0f * inverseHeight;
        float shiftY = heightSum * inverseHeight;
        float scaleZ = inverseDepth;
        float shiftZ = -m_kViewFrustum.m_fNear * scaleZ;

        m_aafWorldToCam[0][0] = scaleX * right.x;
        m_aafWorldToCam[0][1] = scaleX * right.y;
        m_aafWorldToCam[0][2] = scaleX * right.z;
        m_aafWorldToCam[0][3] = scaleX * rightOffset + shiftX;
        m_aafWorldToCam[1][0] = scaleY * up.x;
        m_aafWorldToCam[1][1] = scaleY * up.y;
        m_aafWorldToCam[1][2] = scaleY * up.z;
        m_aafWorldToCam[1][3] = scaleY * upOffset + shiftY;
        m_aafWorldToCam[2][0] = scaleZ * direction.x;
        m_aafWorldToCam[2][1] = scaleZ * direction.y;
        m_aafWorldToCam[2][2] = scaleZ * direction.z;
        m_aafWorldToCam[2][3] = scaleZ * directionOffset + shiftZ;
        m_aafWorldToCam[3][0] = 0.0f;
        m_aafWorldToCam[3][1] = 0.0f;
        m_aafWorldToCam[3][2] = 0.0f;
        m_aafWorldToCam[3][3] = 1.0f;
    } else {
        // perspective projection: the depth row's w is the distance along the view direction
        float scaleX = 2.0f * inverseWidth;
        float skewX = -widthSum * inverseWidth;
        float scaleY = 2.0f * inverseHeight;
        float skewY = -heightSum * inverseHeight;
        float scaleZ = m_kViewFrustum.m_fFar * inverseDepth;
        float shiftZ = -m_kViewFrustum.m_fNear * scaleZ;

        m_aafWorldToCam[0][0] = scaleX * right.x + skewX * direction.x;
        m_aafWorldToCam[0][1] = scaleX * right.y + skewX * direction.y;
        m_aafWorldToCam[0][2] = scaleX * right.z + skewX * direction.z;
        m_aafWorldToCam[0][3] = scaleX * rightOffset + skewX * directionOffset;

        m_aafWorldToCam[1][0] = scaleY * up.x + skewY * direction.x;
        m_aafWorldToCam[1][1] = scaleY * up.y + skewY * direction.y;
        m_aafWorldToCam[1][2] = scaleY * up.z + skewY * direction.z;
        m_aafWorldToCam[1][3] = scaleY * upOffset + skewY * directionOffset;

        m_aafWorldToCam[2][0] = scaleZ * direction.x;
        m_aafWorldToCam[2][1] = scaleZ * direction.y;
        m_aafWorldToCam[2][2] = scaleZ * direction.z;
        m_aafWorldToCam[2][3] = scaleZ * directionOffset + shiftZ;

        m_aafWorldToCam[3][0] = direction.x;
        m_aafWorldToCam[3][1] = direction.y;
        m_aafWorldToCam[3][2] = direction.z;
        m_aafWorldToCam[3][3] = directionOffset;
    }
}

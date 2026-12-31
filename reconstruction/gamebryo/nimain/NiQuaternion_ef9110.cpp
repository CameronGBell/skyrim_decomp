// Source exposure: mixed (the function body in the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiQuaternion::FromEulerAnglesXYZ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xef9110 NiQuaternion::FromEulerAnglesXYZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_9_o2.cpp:24
// Adapted bodies: NiQuaternion::FromEulerAnglesXYZ, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// fHalfX, fHalfY, fHalfZ, fCosX, fCosY, fCosZ, fSinX, fSinY, fSinZ, fCosYCosZ, fSinYSinZ: GUESS(low); names chosen here
#include "NiQuaternion_ef9110.h"

// Builds the rotation from its angles about the three axes; the turns about x and z run the other way than the one about y.
void NiQuaternion::FromEulerAnglesXYZ(float a_xAngle, float a_yAngle, float a_zAngle)
{
    const float fHalfX = a_xAngle * -0.5f;
    float fCosX = cosf(fHalfX);
    const float fHalfY = a_yAngle * 0.5f;
    float fCosY = cosf(fHalfY);
    const float fHalfZ = a_zAngle * -0.5f;
    float fCosZ = cosf(fHalfZ);
    float fSinX = sinf(fHalfX);
    float fSinY = sinf(fHalfY);
    float fSinZ = sinf(fHalfZ);

    float fCosYCosZ = fCosY * fCosZ;
    float fSinYSinZ = fSinY * fSinZ;
    m_fW = fCosX * fCosYCosZ + fSinX * fSinYSinZ;
    m_fX = fSinX * fCosYCosZ - fCosX * fSinYSinZ;
    m_fY = fCosX * fSinY * fCosZ + fSinX * fCosY * fSinZ;
    m_fZ = fCosX * fCosY * fSinZ - fSinX * fSinY * fCosZ;
}

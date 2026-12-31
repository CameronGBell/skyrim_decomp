// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, WorldToCameraMatrix, GetWorldLocation, GetWorldDirection, GetWorldUpVector, GetWorldRightVector, m_aafWorldToCam, m_kViewFrustum, NiFrustum, m_fLeft, m_fRight, m_fTop, m_fBottom, m_fNear, m_fFar, m_bOrtho: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, Dot, NiMatrix3, GetCol, m_pEntry, NiTransform, m_Rotate, m_Translate, m_fScale, NiAVObject, m_kWorld, direction, up, right: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// arPoint, auiCol, arResult, unk<offset>: GUESS(low); names chosen here
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:111, for NiPoint3::Dot (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:179, for NiPoint3::Dot (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32154 resembles NiCamera::GetWorldDirection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82358 resembles NiMatrix3::GetCol (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 holds the same helper as NiPoint3::Dot (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:72 resembles NiPoint3::Dot (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathinterpolator.cpp:855 resembles NiMatrix3::GetCol (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& arPoint) : x(arPoint.x), y(arPoint.y), z(arPoint.z) {}

    float Dot(const NiPoint3& arPoint) const { return x * arPoint.x + y * arPoint.y + z * arPoint.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    void GetCol(std::uint32_t auiCol, NiPoint3& arResult) const
    {
        arResult.x = m_pEntry[0][auiCol];
        arResult.y = m_pEntry[1][auiCol];
        arResult.z = m_pEntry[2][auiCol];
    }

    float m_pEntry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 m_Rotate;    // 00
    NiPoint3 m_Translate;  // 24
    float m_fScale;        // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiTransform m_kWorld;      // 7C
    std::uint8_t unkB0[0x60];  // B0
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The part of space that a camera sees.
class NiFrustum
{
public:
    float m_fLeft;    // 00
    float m_fRight;   // 04
    float m_fTop;     // 08
    float m_fBottom;  // 0C
    float m_fNear;    // 10
    float m_fFar;     // 14
    bool m_bOrtho;    // 18
};

class NiCamera : public NiAVObject
{
public:
    void WorldToCameraMatrix();  // compared: 0xef1310

    const NiPoint3& GetWorldLocation() const { return m_kWorld.m_Translate; }

    // The camera looks along the first axis of its rotation; the second one points up and the third one to the right.
    NiPoint3 GetWorldDirection() const
    {
        NiPoint3 direction;
        m_kWorld.m_Rotate.GetCol(0, direction);
        return direction;
    }

    NiPoint3 GetWorldUpVector() const
    {
        NiPoint3 up;
        m_kWorld.m_Rotate.GetCol(1, up);
        return up;
    }

    NiPoint3 GetWorldRightVector() const
    {
        NiPoint3 right;
        m_kWorld.m_Rotate.GetCol(2, right);
        return right;
    }

    float m_aafWorldToCam[4][4];  // 110
    NiFrustum m_kViewFrustum;     // 150
};
static_assert(offsetof(NiCamera, m_kViewFrustum) == 0x150, "NiCamera::m_kViewFrustum offset");

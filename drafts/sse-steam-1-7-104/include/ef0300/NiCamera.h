// Source exposure: mixed (names and declarations from community headers; base classes, sizes and layout from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written for this reconstruction from the listing; names and layout from community headers.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiCameraBase: STANDIN GUESS(low); the layout is inferred from the listings, the class name is invented
// rotate, orthographic, ScreenPointToRay: GUESS(low); names inferred from the point math
#pragma once

#include <cstdint>
#include <cstddef>

// A 3x3 row-major rotation matrix.
struct NiMatrix3_f0300
{
    float m_pEntry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_f0300) == 0x24, "NiMatrix3_f0300 size");

// A 3-float point; Unitize scales it to unit length or clears it.
struct NiPoint3_f0300
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3_f0300& operator=(const NiPoint3_f0300& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    void Unitize();
};
static_assert(sizeof(NiPoint3_f0300) == 0x0C, "NiPoint3_f0300 size");

class NiCameraBase
{
public:
    virtual ~NiCameraBase();

    std::uint8_t unk08[0x74];       // 08
    NiMatrix3_f0300 rotate;         // 7C
    float worldBoundA;              // A0
    float worldBoundB;              // A4
    float worldBoundC;              // A8
    std::uint8_t unkAC[0x38];       // AC
    float worldBoundCopyA;          // E4
    float worldBoundCopyB;          // E8
    float worldBoundCopyC;          // EC
    std::uint8_t unkF0[0x20];       // F0
};
static_assert(offsetof(NiCameraBase, rotate) == 0x7C, "NiCameraBase rotate offset");
static_assert(offsetof(NiCameraBase, worldBoundA) == 0xA0, "NiCameraBase worldBoundA offset");

class NiCamera : public NiCameraBase
{
public:
    NiCamera();
    virtual ~NiCamera() {}  // compared: 0xef1a10
    virtual void UpdateWorldData();  // compared: 0xef1770
    virtual void UpdateWorldBound();  // compared: 0xef1950

    void BaseUpdateWorldData();
    void UpdateCameraWorldData();
    void Functioneefac0();  // compared: 0xeefac0
    void ScreenPointToRay(float x, float y, NiPoint3_f0300& origin, NiPoint3_f0300& direction);  // compared: 0xef0300

    std::uint8_t unknown110[0x58];  // 110
    bool orthographic;              // 168
    std::uint8_t unk169[0x1F];      // 169
};
static_assert(offsetof(NiCamera, orthographic) == 0x168, "NiCamera orthographic offset");

// Source exposure: mixed (the pinned image, community declarations, CrashLogger PDB names and layouts, New Vegas and Fallout 3 siblings, public Fallout 4 sibling resemblances, executable RTTI).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*, NiPoint3::Dot (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp, MIT; notice in the SPDX line below); NiPoint3::operator= (sibling similarity noted below).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (NiPoint3::operator-).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (NiPoint3::operator-).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, component-wise copy).
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16019 resembles NiPlane::Distance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_7_f2.cpp:29 resembles NiPlane::Distance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc81d0.cpp:65 resembles NiFrustumPlanes::EnablePlane (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_4_f2.cpp:28 resembles NiFrustumPlanes::DisablePlane (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance (common short forms): momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=, operator+, operator-, operator*, Dot), src/f4staging/f4blk_142970000_7_f2.cpp:29 (NiPlane::Distance), src/f4global/f4g_141cc81d0.cpp:65 (NiFrustumPlanes::EnablePlane), src/f4staging/f4blk_141bc0000_4_f2.cpp:28 (NiFrustumPlanes::DisablePlane); momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16019 (NiPlane::Distance).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionBox, BSOcclusionShape, BSMultiBoundShape, PruneFrustumPlanes, QuadIntersectsPlanes, NiPoint3, NiMatrix3, NiFrustumPlanes, NiPlane, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, unused194, boundShape, unused1A0, unused1A8, facePlaneSlots, silhouetteIndices, silhouetteCount: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Distance, HasActivePlane, EnablePlane, DisablePlane, kPlaneCount, g_frustumPlanes: GUESS(low)
// Dot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiObject, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included gamebryo/nimain/NiObject.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

struct BSMultiBoundShape;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& other) const
    {
        return NiPoint3(x + other.x, y + other.y, z + other.z);
    }

    NiPoint3 operator-(const NiPoint3& other) const
    {
        return NiPoint3(x - other.x, y - other.y, z - other.z);
    }

    NiPoint3 operator*(float scale) const
    {
        return NiPoint3(x * scale, y * scale, z * scale);
    }

    float Dot(const NiPoint3& other) const
    {
        return x * other.x + y * other.y + z * other.z;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];
};

struct NiPlane
{
    float Distance(const NiPoint3& point) const { return normal.Dot(point) - constant; }

    NiPoint3 normal;
    float constant;
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    static constexpr std::uint32_t kPlaneCount = 6;

    bool HasActivePlane(std::uint32_t planeBit) const { return (activePlanes & planeBit) != 0; }
    void EnablePlane(std::uint32_t plane) { activePlanes |= 1 << plane; }
    void DisablePlane(std::uint32_t plane) { activePlanes &= ~(1 << plane); }
    bool QuadIntersectsPlanes(const NiPoint3* corners, std::uint8_t* edgeFlags) const;

    NiPlane cullingPlanes[kPlaneCount];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

extern NiFrustumPlanes g_frustumPlanes;  // data at 0x332de60

class BSOcclusionShape : public NiObject
{
public:
    NiPoint3 translation;
    NiMatrix3 rotation;
    std::uint32_t visibilityState;
    bool updateFacesOrVertices;
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionBox : public BSOcclusionShape
{
public:
    bool PruneFrustumPlanes(const NiPoint3& eye);

    NiPoint3 size;
    NiFrustumPlanes frustumPlanes[2];
    NiPoint3 corners[8];
    float unused194;
    BSMultiBoundShape* boundShape;
    std::uint64_t unused1A0;
    std::uint32_t unused1A8;
    std::int32_t facePlaneSlots[6];
    std::uint32_t silhouetteIndices[8];
    std::uint32_t silhouetteCount;
};
static_assert(offsetof(BSOcclusionBox, frustumPlanes) == 0x54, "BSOcclusionBox::frustumPlanes offset");
static_assert(offsetof(BSOcclusionBox, corners) == 0x134, "BSOcclusionBox::corners offset");
static_assert(offsetof(BSOcclusionBox, facePlaneSlots) == 0x1AC, "BSOcclusionBox::facePlaneSlots offset");
static_assert(offsetof(BSOcclusionBox, silhouetteCount) == 0x1E4, "BSOcclusionBox::silhouetteCount offset");
static_assert(sizeof(BSOcclusionBox) == 0x1E8, "BSOcclusionBox size");

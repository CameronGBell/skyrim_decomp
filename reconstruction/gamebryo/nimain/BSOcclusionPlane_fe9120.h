// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; FNV and Fallout 3 sibling source and a Fallout 4 sibling symbol file name, through the merged unit BSMultiBound_fcdb70.h).
// Code origin: original reconstruction from the pinned image listing, except the plane helpers on the Adapted bodies line.
// Adapted bodies: NiPlane::WhichSide and NiPlane::Distance follow the merged unit BSMultiBound_fcdb70.h of this repository, whose Distance is adapted from the first two sibling lines below; here the products go through NiPoint3::Dot and the points are passed by value.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00b80000_od_o2_nood_variant.cpp:49 (NiPlane::Distance, through BSMultiBound_fcdb70.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00b80000_od_o2_nood_variant.cpp:53 (NiPlane::Distance, through BSMultiBound_fcdb70.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16019 resembles NiPlane::Distance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_7_f2.cpp:29 resembles NiPlane::Distance (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc81d0.cpp:48 resembles NiPlane::WhichSide (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_4_f2.cpp:27 resembles NiFrustumPlanes::IsPlaneActive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: the origin check reports NiPoint3::Dot as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:111 (MIT) and its fork powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:179 (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BSOcclusionShape, TestAgainstPlanes, UpdateCorners, NiFrustumPlanes, NiPlane, NiPoint3, NiPoint2, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, edgeFlags, twoSided, unkF8: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, Dot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WhichSide: SYMBOLS(fo4-pdb)
// Side, kNoSide, kPositiveSide, kNegativeSide, Distance, IsPlaneActive: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiMatrix3_ede280.h"
#include "NiObject.h"

struct NiPoint2
{
    float x;
    float y;
};

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float Dot(const NiPoint3& a_other) const
    {
        return x * a_other.x + y * a_other.y + z * a_other.z;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiPlane
{
    enum Side
    {
        kNoSide = 0,
        kPositiveSide = 1,
        kNegativeSide = 2
    };

    // Signed distance of a point from the plane, positive on the side the normal points to.
    float Distance(NiPoint3 a_point) const
    {
        return normal.Dot(a_point) - constant;
    }

    Side WhichSide(NiPoint3 a_point) const
    {
        const float distance = Distance(a_point);
        if (distance < 0.0f) {
            return kNegativeSide;
        }
        if (distance > 0.0f) {
            return kPositiveSide;
        }
        return kNoSide;
    }

    NiPoint3 normal;
    float constant;
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    bool IsPlaneActive(int a_plane) const
    {
        return (activePlanes & (1u << a_plane)) != 0;
    }

    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSOcclusionShape : public NiObject
{
public:
    NiPoint3 translation;
    NiMatrix3 rotation;
    std::uint32_t visibilityState;
    bool updateFacesOrVertices;
};

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    void UpdateCorners();
    bool TestAgainstPlanes(const NiFrustumPlanes& a_planes);  // compared: 0xfe9120

    NiPoint2 size;
    NiFrustumPlanes frustumPlanes;
    NiPoint3 corners[4];
    bool edgeFlags[4];  // set for an edge whose two corners are both outside one active plane
    bool twoSided;
    std::uint64_t unkF8[4];
};
static_assert(offsetof(BSOcclusionPlane, frustumPlanes) == 0x50, "BSOcclusionPlane::frustumPlanes offset");
static_assert(offsetof(BSOcclusionPlane, corners) == 0xC0, "BSOcclusionPlane::corners offset");
static_assert(offsetof(BSOcclusionPlane, edgeFlags) == 0xF0, "BSOcclusionPlane::edgeFlags offset");
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");

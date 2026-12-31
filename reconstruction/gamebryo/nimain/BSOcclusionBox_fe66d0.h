// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the solved units of this project named below; the public sibling decompilations, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp (NiPoint3::operator+, NiPoint3::operator-; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp (NiPoint3::operator+, NiPlane::Distance; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h (NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::Dot; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp (NiPoint3::operator-; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp (NiPoint3::operator*; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp (NiPoint3::operator*; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h (NiPoint3::Dot; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h (NiPoint3::Dot; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_9_f4_mnipoint3ops-nipoint3.cpp (NiPlane::operator=; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_7_f2.cpp (NiPlane::Distance; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc81d0.cpp (NiPlane::WhichSide; CC0-1.0)
// Resemblance: the origin check reports the short helpers named in the lines above as similar to those files, and NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator* and NiPoint3::Dot as similar to src/RE/N/NiPoint3.cpp of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) and powerof3/CommonLibSSE@654e55f (GPL-3.0); none is known to be adapted from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionBox, BuildFrustumPlanes, UpdateCorners, PruneFrustumPlanes, BSOcclusionShape, BSMultiBoundShape, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, unused194, boundShape, unused1A0, unused1A8, facePlaneSlots, silhouetteIndices, silhouetteCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiCamera, NiTransform, NiFrustum, NiMatrix3, NiPoint3, x, y, z, world, viewFrustum, rotate, translate, scale, WorldPtToScreenPt3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes, NiPlane, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, entry, worldToCam, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, EnsureInit, GetThreadScrapHeap, ScrapHeap, Allocate, Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ConvexHull2D: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0xfde930
// NiPlane::NiPlane: GUESS(low); callee at 0xef74f0, as in the solved unit BSOcclusionPlane_fe8a60.h
// Instance, g_memoryManager, g_memoryManagerState, g_zeroPoint331c458: GUESS(low); as in the solved units bscore/MemoryManager.h and NiPoint3_331c458.h
// Side, kNoSide, kPositiveSide, kNegativeSide, WhichSide, IsBehindOrOn, distance: GUESS(low); the side test is as in the solved unit BSOcclusionBox_fe6d90.h
// ScreenPoint, kPlaneCount, kFaceCount, kCornerCount, kUndecided, kAlwaysVisible, kNoPlane, GetColumn, Distance, unrecovered00, unrecoveredB0: GUESS(low)
// a_camera, a_eye, a_point, a_other, a_scale, a_column, a_first, a_second, a_third, a_state, a_reserved, a_memory, a_heap, a_count, a_points, a_hullCount, a_hull, a_xOut, a_yOut, a_zOut, a_zeroTolerance: GUESS(low)
// Dot, a_alignment, a_size, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

struct BSMultiBoundShape;

struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three parts one by one.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3 operator+(const NiPoint3& a_other) const { return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z); }
    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    float    Dot(const NiPoint3& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

struct NiMatrix3
{
    NiPoint3 GetColumn(std::uint32_t a_column) const { return NiPoint3(entry[0][a_column], entry[1][a_column], entry[2][a_column]); }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiFrustum
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiCamera
{
public:
    // Projects a point of the world into the viewport.
    bool WorldPtToScreenPt3(const NiPoint3& a_point, float& a_xOut, float& a_yOut, float& a_zOut, float a_zeroTolerance) const;  // callee at 0xef0fb0

    std::uint8_t unrecovered00[0x7C];  // 000
    NiTransform  world;                // 07C
    std::uint8_t unrecoveredB0[0x60];  // 0B0
    float        worldToCam[4][4];     // 110
    NiFrustum    viewFrustum;          // 150
};
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera::world offset");
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");

struct NiPlane
{
    // Leaves the parts unset.
    NiPlane() {}
    // The plane through three points.
    NiPlane(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third);  // callee at 0xef74f0

    NiPlane& operator=(const NiPlane& a_other)
    {
        normal.x = a_other.normal.x;
        normal.y = a_other.normal.y;
        normal.z = a_other.normal.z;
        constant = a_other.constant;
        return *this;
    }

    enum Side
    {
        kNoSide = 0,
        kPositiveSide = 1,
        kNegativeSide = 2
    };

    float Distance(const NiPoint3& a_point) const { return normal.Dot(a_point) - constant; }

    // Tells on which side of the plane the point lies.
    Side WhichSide(const NiPoint3& a_point) const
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

    // Whether the point lies on the negative side of the plane or in the plane itself.
    bool IsBehindOrOn(const NiPoint3& a_point) const { return WhichSide(a_point) == kNegativeSide || WhichSide(a_point) == kNoSide; }

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    static constexpr std::uint32_t kPlaneCount = 6;

    NiPlane       cullingPlanes[kPlaneCount];  // 00
    std::uint32_t activePlanes;                // 60
    std::uint32_t basePlaneStates;             // 64
    std::uint32_t unk68;                       // 68
    std::uint32_t unk6C;                       // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// The thread's short-lived heap.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

// No data member is declared: only the object's address is used.
class MemoryManager
{
public:
    static MemoryManager& Instance();

    void       EnsureInit(std::uint32_t* a_state);            // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState;  // data at 0x369ac98

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// A point of the viewport in whole steps.
struct ScreenPoint
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
};
static_assert(sizeof(ScreenPoint) == 0x08, "ScreenPoint size");

// Writes the indices of the points on the convex outline, in order.
void ConvexHull2D(ScrapHeap* a_heap, std::uint32_t a_count, const ScreenPoint* a_points, std::uint32_t& a_hullCount, std::uint32_t* a_hull);  // callee at 0xfde930

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSOcclusionShape : public NiObject
{
public:
    static constexpr std::uint32_t kUndecided = 0;
    static constexpr std::uint32_t kAlwaysVisible = 1;

    ~BSOcclusionShape() override;  // 00

    NiPoint3      translation;            // 10
    NiMatrix3     rotation;               // 1C
    std::uint32_t visibilityState;        // 40
    bool          updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionBox : public BSOcclusionShape
{
public:
    static constexpr std::uint32_t kFaceCount = 6;
    static constexpr std::uint32_t kCornerCount = 8;
    static constexpr std::int32_t  kNoPlane = -1;

    ~BSOcclusionBox() override;  // 00

    void UpdateCorners();                               // callee at 0xfe6020
    bool BuildFrustumPlanes(const NiCamera& a_camera);  // compared: 0xfe66d0
    bool PruneFrustumPlanes(const NiPoint3& a_eye);     // callee at 0xfe7840

    NiPoint3           size;                             // 048
    NiFrustumPlanes    frustumPlanes[2];                 // 054
    NiPoint3           corners[kCornerCount];            // 134
    float              unused194;                        // 194
    BSMultiBoundShape* boundShape;                       // 198
    std::uint64_t      unused1A0;                        // 1A0
    std::uint32_t      unused1A8;                        // 1A8
    std::int32_t       facePlaneSlots[kFaceCount];       // 1AC
    std::uint32_t      silhouetteIndices[kCornerCount];  // 1C4
    std::uint32_t      silhouetteCount;                  // 1E4
};
static_assert(offsetof(BSOcclusionBox, frustumPlanes) == 0x54, "BSOcclusionBox::frustumPlanes offset");
static_assert(offsetof(BSOcclusionBox, corners) == 0x134, "BSOcclusionBox::corners offset");
static_assert(offsetof(BSOcclusionBox, facePlaneSlots) == 0x1AC, "BSOcclusionBox::facePlaneSlots offset");
static_assert(offsetof(BSOcclusionBox, silhouetteCount) == 0x1E4, "BSOcclusionBox::silhouetteCount offset");
static_assert(sizeof(BSOcclusionBox) == 0x1E8, "BSOcclusionBox size");

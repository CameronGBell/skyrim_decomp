// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_a_o2.cpp:790
// Adapted bodies: IsVisiblePastOccluders1514e70 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// IsVisiblePastOccluders1514e70, a_viewPoint, a_culler, a_shape: GUESS(low) STANDIN
// OccluderPlanes1514e70, OccluderCuller1514e70, camera, planes: GUESS(low) STANDIN; a view of the culling process
// BoundShape1514e70, Slot25, Slot26, Slot27, Slot28, WithinFrustum, CompletelyWithinFrustum, a_planes: GUESS(low) STANDIN; a view of BSMultiBoundShape
// Occluder1514e70, IsPlane, Visibility, kUntested, kVisible, kNotVisible, visibility: GUESS(low) STANDIN; a view of BSOcclusionShape
// OccluderPlane1514e70, InsidePlanes, TestViewPosition, a_point: GUESS(low) STANDIN; a view of BSOcclusionPlane
// OccluderBox1514e70, IsPotentiallyVisible, BuildFrustumPlanes, a_camera, frustumPlanes: GUESS(low) STANDIN; a view of BSOcclusionBox
// OccluderItem1514e70, next, previous, occluder, OccluderGraph1514e70, firstOccluder: GUESS(low) STANDIN
// OccluderScene1514e70, portalGraph, g_shadowSceneNode20d68b0: GUESS(low) STANDIN; the main shadow scene node
// MultiBound1514e70, data: GUESS(low) STANDIN; a view of BSMultiBound
// cullResult, SetCullResult, a_result, a_output, unk00, unk10, unk14, unk20, unk44, unk48, a_bound: GUESS(low)
// BSMBCullResult: declared in gamebryo/nimain/BSMultiBoundRoom_fce130.h
// NiColorA: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiObject, NiPoint3: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundRoom_fce130.h"
#include "gamebryo/nimain/NiAVObject.h"

struct NiColorA;

// The planes of a view frustum.
struct OccluderPlanes1514e70
{
    std::uint8_t unk00[0x70];  // 00
};

// Walks the scene for a camera.
struct OccluderCuller1514e70
{
    std::uint8_t          unk00[0x18];  // 00
    const NiAVObject*     camera;       // 18
    std::uint8_t          unk20[0x1C];  // 20
    OccluderPlanes1514e70 planes;       // 3C
};

// The volume of a multi-bound node.
class BoundShape1514e70 : public NiObject
{
public:
    virtual void Slot25();                                                             // 25
    virtual void Slot26();                                                             // 26
    virtual void Slot27();                                                             // 27
    virtual void Slot28();                                                             // 28
    virtual bool WithinFrustum(const OccluderPlanes1514e70& a_planes) const;            // 29
    virtual bool CompletelyWithinFrustum(const OccluderPlanes1514e70& a_planes) const;  // 2A

    // Caches the result of the culling test and copies its debug color to the caller. Defined with its only user, 0x1515000.
    inline NiColorA& SetCullResult(BSMBCullResult a_result, NiColorA& a_output);

    BSMBCullResult cullResult;  // 10
};
static_assert(offsetof(BoundShape1514e70, cullResult) == 0x10, "BoundShape1514e70::cullResult offset");
static_assert(sizeof(BoundShape1514e70) == 0x18, "BoundShape1514e70 size");

// A shape that hides what lies behind it.
class Occluder1514e70 : public NiObject
{
public:
    // What is known in this frame about the shape itself.
    enum Visibility : std::uint32_t
    {
        kUntested = 0,
        kVisible = 1,
        kNotVisible = 2
    };

    virtual bool IsPlane() const;  // 25

    std::uint8_t  unk10[0x30];  // 10
    std::uint32_t visibility;   // 40
    std::uint32_t unk44;        // 44
};

class OccluderPlane1514e70 : public Occluder1514e70
{
public:
    bool InsidePlanes(const NiPoint3& a_point);        // callee at 0xfe8fe0
    bool TestViewPosition(const NiPoint3& a_point);    // callee at 0xfe99a0
    void BuildFrustumPlanes(const NiPoint3& a_point);  // callee at 0xfe8a60

    std::uint8_t          unk48[0x08];    // 48
    OccluderPlanes1514e70 frustumPlanes;  // 50
};

class OccluderBox1514e70 : public Occluder1514e70
{
public:
    bool IsPotentiallyVisible(const NiAVObject& a_camera, const OccluderPlanes1514e70& a_planes);  // callee at 0xfe6d90
    bool BuildFrustumPlanes(const NiAVObject& a_camera);                                           // callee at 0xfe66d0

    std::uint8_t          unk48[0x0C];       // 48
    OccluderPlanes1514e70 frustumPlanes[2];  // 54
};

struct OccluderItem1514e70
{
    OccluderItem1514e70* next;      // 00
    OccluderItem1514e70* previous;  // 08
    Occluder1514e70*     occluder;  // 10
};

struct OccluderGraph1514e70
{
    std::uint8_t         unk00[0x10];    // 00
    OccluderItem1514e70* firstOccluder;  // 10
};

struct OccluderScene1514e70
{
    std::uint8_t          unk00[0x228];  // 000
    OccluderGraph1514e70* portalGraph;   // 228
};

extern OccluderScene1514e70* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

bool IsVisiblePastOccluders1514e70(const NiPoint3& a_viewPoint, OccluderCuller1514e70& a_culler, BoundShape1514e70* a_shape);

// The bound object of a node: it holds the volume.
class MultiBound1514e70 : public NiObject
{
public:
    std::uint32_t      unk10;  // 10
    std::uint32_t      unk14;  // 14
    BoundShape1514e70* data;   // 18
};

// Whether no occluder of the scene hides the volume of the bound object from the view point.
bool IsVisiblePastOccluders1514e70(const NiPoint3& a_viewPoint, OccluderCuller1514e70& a_culler, MultiBound1514e70* a_bound);

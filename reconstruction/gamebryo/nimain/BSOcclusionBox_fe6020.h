// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; FO4 symbol files; through BSMultiBound_fcdb70.h, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionBox, BSOcclusionShape, UpdateCorners, translation, rotation, visibilityState, updateFacesOrVertices, frustumPlanes, corners, unused194, boundShape: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionBox::size: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundAABB, BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundAABB::BSMultiBoundAABB: CRASHLOGGER_PDB(59818@2026.10.24)
// GetType, GetLength, GetWithinPoint, SetCenter, center, BSMultiBoundAABB::size, BSMultiBoundOBB::rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckBound, WithinFrustum, CompletelyWithinFrustum, GetNiBound, MoveToWorld: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundOBB::BSMultiBoundOBB, IsAxisAligned, isAxisAligned, SetSize, SetRotation, unk18, unk28, unk38: GUESS(low)
// NiRTTI_BSMultiBoundAABB, NiRTTI_BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type records that the two GetRTTI overrides return
// g_identityMatrix20ced98, IsExactKindOf: GUESS(low)
// a_size, a_rotation, a_targetBound, a_planes, a_bound, a_transform, a_object, a_rtti: GUESS(low); placeholder parameter names
// NiObject, NiPoint3, NiMatrix3, NiFrustumPlanes, NiBound, NiTransform, NiRTTI, BSMultiBound, BSMultiBoundShape, MemoryManager: from BSMultiBound_fcdb70.h and the headers it includes, labelled there
// Adapted bodies: none
// a_center, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBound_fcdb70.h"

extern NiRTTI          NiRTTI_BSMultiBoundAABB;  // rva: 0x3327830
extern NiRTTI          NiRTTI_BSMultiBoundOBB;   // rva: 0x3327848
extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98

// Whether an object is of one type itself, not of a type derived from it.
inline bool IsExactKindOf(const NiObject* a_object, const NiRTTI& a_rtti)
{
    return a_object && a_object->GetRTTI() == &a_rtti;
}

// A bound box along the axes of the world.
class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    BSMultiBoundAABB(const NiPoint3& a_center, const NiPoint3& a_size) :  // 0xfe8120
        center(a_center), size(a_size)
    {
    }

    ~BSMultiBoundAABB() override;                                                           // 00
    std::uint32_t GetType() const override;                                                 // 25
    float         GetLength() override;                                                     // 26
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                  // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;             // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;            // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 2A
    void          GetNiBound(NiBound& a_bound) const override;                              // 2B
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                     // 2C
    void          SetCenter(const NiPoint3& a_center) override;                             // 2D
    bool          MoveToWorld(const NiTransform& a_transform) override;                     // 2E

    void SetSize(const NiPoint3& a_size) { size = a_size; }

    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint32_t unk38;   // 38
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");

// A bound box with its own axes.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    BSMultiBoundOBB(const NiPoint3& a_center, const NiPoint3& a_size, const NiMatrix3& a_rotation) :
        BSMultiBoundAABB(a_center, a_size)
    {
        rotation = a_rotation;
        isAxisAligned = IsAxisAligned();
    }

    ~BSMultiBoundOBB() override;                                                            // 00
    std::uint32_t GetType() const override;                                                 // 25
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;                  // 28
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;             // 27
    bool          WithinFrustum(const NiFrustumPlanes& a_planes) const override;            // 29
    bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) const override;  // 2A
    bool          GetWithinPoint(const NiPoint3& a_pos) const override;                     // 2C
    bool          MoveToWorld(const NiTransform& a_transform) override;                     // 2E

    bool IsAxisAligned() const;  // callee at 0xfd0af0
    void SetRotation(const NiMatrix3& a_rotation) { rotation = a_rotation; }

    NiMatrix3 rotation;       // 40
    bool      isAxisAligned;  // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");

// A shape that hides what lies behind it.
class BSOcclusionShape : public NiObject
{
public:
    ~BSOcclusionShape() override;

    NiPoint3      translation;            // 10
    NiMatrix3     rotation;               // 1C
    std::uint32_t visibilityState;        // 40
    bool          updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

// A partial view: an occluding box; the members after the bound shape are left out.
class BSOcclusionBox : public BSOcclusionShape
{
public:
    void UpdateCorners();  // compared: 0xfe6020

    NiPoint3           size;              // 048
    NiFrustumPlanes    frustumPlanes[2];  // 054
    NiPoint3           corners[8];        // 134
    float              unused194;         // 194
    BSMultiBoundShape* boundShape;        // 198
};
static_assert(offsetof(BSOcclusionBox, size) == 0x48, "BSOcclusionBox size offset");
static_assert(offsetof(BSOcclusionBox, corners) == 0x134, "BSOcclusionBox corners offset");
static_assert(offsetof(BSOcclusionBox, boundShape) == 0x198, "BSOcclusionBox boundShape offset");

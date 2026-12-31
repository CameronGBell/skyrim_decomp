// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference lookup and the lock guards come from the shared headers included below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; the included shared headers state their own
// NavMesh, BSNavmesh, BSNavmesh::triangles, BSNavmesh::doorPortals, BSNavmeshTriangle, BSNavmeshTriangleDoorPortal, BSNavmeshTriangleDoorPortal::door, BSNavmeshTriangleDoorPortal::owningTriangleIndex, BSPathingDoor, BSTSmartPointer, BSTArray, TESForm, TESForm::formID, TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, BSExtraData, ExtraNavMeshPortal, ExtraNavMeshPortal::navMeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe, ExtraDataList::RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::Function11e02c0, BSPathingDoor::Function4e1d00: GUESS(low); the names the merged units BSNavmesh.h and PathingDoor_4e1d00.h use
// NavMesh::Function4b9640, NavMesh::GetDoor, a_triangle, a_portal, a_out, a_type, a_extra, a_destroy, a_index, a_first, a_number, BSNavmeshTriangle::unk00, BSNavmeshTriangle::flags, BSNavmeshTriangle::kDoorPortalBit, BSNavmeshTriangleDoorPortal::unk0A, DoorPortalArray4b9640, DoorPortalArray4b9640::RemoveRange, DoorPortalArray4b9640::data, DoorPortalArray4b9640::capacity, DoorPortalArray4b9640::size, TriangleArray4b9640, TriangleArray4b9640::data, TriangleArray4b9640::capacity, TriangleArray4b9640::size, BSNavmesh::unk08, BSNavmesh::vertices, BSNavmesh::unk70, NavMesh::unk00, NavMesh::unk18, TESObjectREFR::unk30, ExtraDataList::unk00, ExtraNavMeshPortal::unk14, kNavMeshPortal: GUESS(low)
// TESForm, TESObjectREFR, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSReadWriteLock.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h"

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    // 08
    BSExtraData* next;
};

// The portal a reference keeps to the navmesh it stands on.
class ExtraNavMeshPortal : public BSExtraData
{
public:
    // 10
    std::uint32_t navMeshID;
    // 14
    std::uint32_t unk14;
};

constexpr std::uint32_t kNavMeshPortal = 0x57;

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(std::uint32_t a_type) const;         // callee at 0x1571c0
    void RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0

    // 00, the base list
    std::uint8_t unk00[0x18];
    // 18
    BSReadWriteLock lock;
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // 08
    std::uint8_t unk08[0xC];
    // 14
    std::uint32_t formID;
    // 18
    std::uint8_t unk18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList sits at 0x70");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class BSPathingDoor
{
public:
    ObjectRefHandle* Function4e1d00(ObjectRefHandle* a_out);  // callee at 0x4e1d00
};

template <class T>
struct BSTSmartPointer
{
    // 00
    T* ptr;
};

struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kDoorPortalBit = 1u << 10;

    // 00, vertex and edge indices
    std::uint8_t unk00[0xC];
    // 0C
    std::uint32_t flags;
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "a triangle is 16 bytes");

struct BSNavmeshTriangleDoorPortal
{
    // 00
    BSTSmartPointer<BSPathingDoor> door;
    // 08
    std::uint16_t owningTriangleIndex;
    // 0A
    std::uint8_t unk0A[0x6];
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "a door portal is 16 bytes");

struct TriangleArray4b9640
{
    // 00
    BSNavmeshTriangle* data;
    // 08
    std::uint64_t capacity;
    // 10
    std::uint32_t size;
};

struct DoorPortalArray4b9640
{
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_number);  // callee at 0x4c0b40

    // 00
    BSNavmeshTriangleDoorPortal* data;
    // 08
    std::uint64_t capacity;
    // 10
    std::uint32_t size;
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    // The door portal of a triangle, or -1 when it has none.
    std::int32_t Function11e02c0(std::uint16_t a_triangle) const;  // callee at 0x11e02c0

    // 08
    std::uint64_t unk08;
    // 10
    std::uint8_t vertices[0x18];
    // 28
    TriangleArray4b9640 triangles;
    // 40
    std::uint8_t unk40[0x18];
    // 58
    DoorPortalArray4b9640 doorPortals;
    // 70
    std::uint8_t unk70[0x18];
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangles sit at 0x28");
static_assert(offsetof(BSNavmesh, doorPortals) == 0x58, "doorPortals sit at 0x58");

class NavMesh : public TESForm
{
public:
    // The door a portal leads through, or none for a missing portal.
    static BSPathingDoor* GetDoor(const BSNavmeshTriangleDoorPortal* a_portal)
    {
        return a_portal ? a_portal->door.ptr : nullptr;
    }

    // Drops every door portal of a_triangle, takes the reference's portal extra data off the
    // door reference when it points at this navmesh, and clears the door bit of the triangles.
    void Function4b9640(std::uint16_t a_triangle);  // compared: 0x4b9640

    // 20, the cell child base
    std::uint64_t unk20;
    // 28
    BSNavmesh navmesh;
};
static_assert(offsetof(NavMesh, navmesh) == 0x28, "the navmesh sits at 0x28");

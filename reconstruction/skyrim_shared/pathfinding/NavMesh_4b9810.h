// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: DeleteDoorPortalFromArray is adapted from the cited sibling body and corrected to the pinned image listing; the declarations follow the sources labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_e_f4.cpp:248
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMesh, BSNavmesh, TESChildCell, TESObjectREFR, BSPathingDoor, PathingDoor, ExtraNavMeshPortal: EXE_RTTI STANDIN; partial views with the members this unit uses
// DeleteDoorPortalFromArray, GetDoorPortalArrayIndex, QDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// vertices, triangles, BSNavmeshTriangleDoorPortal, door, owningTriangleIndex, extraEdgeInfo, doorPortals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QNavmeshID, GetSaveParentCell, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// portal, kNavMeshPortal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first is NAVMESH_PORTAL there
// BSReadWriteLock, LockForRead, LockForWrite, UnlockForRead, UnlockForWrite, _writerThread, _lock, BSReadLockGuard, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSReadWriteLock.h, with the evidence for the volatile word
// BSExtraData, BaseExtraList: EXE_RTTI STANDIN; as in the merged extradata/ExtraDataList_2f3bf0.h
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged extradata/ExtraDataList_2f3bf0.h
// ExtraDataType, GetType, IsNotEqual, next, data, presence, _extraData, GetByType, a_type, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetExtraDataUnsafe, RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveExtra: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); ExtraDataList::GetByType and ExtraDataList::RemoveExtra, from the merged extradata/ExtraDataList_2f3bf0.h
// _lockObject, a_extra, a_destroy, guard: GUESS(low)
// ObjectRefHandlePtr: GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// DoorPortalArray, flags, kNoTriangle, kNoPortal, kDoorFlag, a_index, a_count, a_triangle: GUESS(low)
// unkNN: GUESS(low); members nothing here uses, named by their offsets
// BSTArray: from bscore/BSTArray_ce0a20.h; BSHandleRefObject and the handle classes: from refs/BSPointerHandleLookup.h; labelled there
// a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshTriangle, navMeshID: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshPortalData, triIndex: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Many readers or one writer.
class BSReadWriteLock
{
public:
    void LockForRead();     // callee at 0xce3250
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForRead();   // callee at 0xce3510
    void UnlockForWrite();  // callee at 0xce3520

private:
    std::uint32_t _writerThread;  // 00
    // volatile: every thread that takes or releases the lock changes this word with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

// Holds the write side of a lock for the length of a scope.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

enum class ExtraDataType
{
    kNavMeshPortal = 0x57  // ties a door to a triangle of a navigation mesh
};

// One record of a list.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The records, and a bit for each kind of record that is there.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What a reference has beyond its fixed members.
class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;               // callee at 0x1571c0
    void         RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0; the lock is held

    // Looks a record up with the list locked for reading.
    BSExtraData* GetByType(ExtraDataType a_type) const
    {
        const BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(a_type);
    }

    // Takes a record out of the list under the list's write lock.
    void RemoveExtra(BSExtraData* a_extra, bool a_destroy)
    {
        const BSWriteLockGuard guard(_lock);
        RemoveExtraDataUnsafe(a_extra, a_destroy);
    }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
    std::uint64_t unk48;      // 48
    std::uint64_t unk50;      // 50
    std::uint64_t unk58;      // 58
    std::uint64_t unk60;      // 60
    std::uint64_t unk68;      // 68
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

struct NavMeshPortalData
{
    std::uint32_t navMeshID;  // 00
    std::uint32_t unk04;      // 04
    std::uint16_t triIndex;   // 08
    std::uint16_t unk0A;      // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NavMeshPortalData) == 0x10, "NavMeshPortalData size");

class ExtraNavMeshPortal : public BSExtraData
{
public:
    NavMeshPortalData portal;  // 10
};
static_assert(sizeof(ExtraNavMeshPortal) == 0x20, "ExtraNavMeshPortal size");

class BSPathingDoor
{
public:
    virtual ~BSPathingDoor();  // 00

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A door as the path search of the game knows it.
class PathingDoor : public BSPathingDoor
{
public:
    // The door reference this stands for.
    ObjectRefHandle QDoor() const;  // callee at 0x4e1d00
};

struct BSNavmeshTriangle
{
    // Set on a triangle that a door stands on.
    static constexpr std::uint32_t kDoorFlag = 1 << 10;

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Ties a door to the triangle it stands on. The entry shares the ownership of the door.
struct BSNavmeshTriangleDoorPortal
{
    PathingDoor*  door;                 // 00
    std::uint16_t owningTriangleIndex;  // 08
    std::uint16_t unk0A;                // 0A
    std::uint32_t unk0C;                // 0C
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

class DoorPortalArray : public BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator>
{
public:
    // Removes elements and fills the gap with the last ones.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x4c0b40
};

class TESChildCell
{
public:
    virtual ~TESChildCell();            // 00
    virtual void* GetSaveParentCell();  // 01
};

// A walkable surface made of triangles.
class BSNavmesh
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;
    static constexpr std::int32_t  kNoPortal = -1;

    virtual ~BSNavmesh();                // 00
    virtual std::uint32_t QNavmeshID();  // 01

    // The index of the first door portal on a triangle, or kNoPortal.
    std::int32_t GetDoorPortalArrayIndex(std::uint16_t a_triangle) const;  // callee at 0x11e02c0

    std::uint32_t                                      unk08;          // 08
    std::uint32_t                                      unk0C;          // 0C
    BSTArray<void*, BSTArrayHeapAllocator>             unk10;          // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;      // 28
    BSTArray<void*, BSTArrayHeapAllocator>             extraEdgeInfo;  // 40
    DoorPortalArray                                    doorPortals;    // 58
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, doorPortals) == 0x58, "BSNavmesh::doorPortals offset");

// A navigation mesh of a cell, as a form of the game.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    void DeleteDoorPortalFromArray(std::uint32_t a_index);  // compared: 0x4b9810
};

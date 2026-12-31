// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers and of the merged units named below; the sibling f4_decomp, for the names, GetNext adaptation and resemblances cited below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveAt from the merged NavMeshInfoMap_4c5700.h; the iterator of NavMeshInfoTable_4c5d80 (operator++, operator!=, begin, end), after CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT); GetNext adapted from BSTHashMapBase::GetNext in the sibling source below, sharing the value copy with GetAt; Find and GetAt, adapted from standard scatter-table lookup; IncRef, DecRef and the layers of atomic_ref_4c5d80, after CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h and include/SKSE/Impl/PCH.h (MIT); BSTSmartPointer_4c5d80 with TryAttach and TryDetach, after include/RE/B/BSTSmartPointer.h there (MIT), its Acquire, Release and assignment from the merged bscore/BSTSmartPointer_194880.h; BSWriteLockGuard, after src/RE/B/BSAtomic.cpp there (MIT), by way of the merged bscore/BSReadWriteLock.h; the constructor, destructor, data, operator[], Add with ConstructItems, and clear of ScrapArray_4c5d80, after the included bscore/BSScrapArray.h; BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (GetNext, CC0-1.0)
// BSTHashMapBase::GetNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:248 resembles NavMeshInfo::GetNavMesh; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_f4_mbsscraparray-bstarray.cpp:102 resembles NavMesh::IsDeleted; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles InfoIterator::operator++; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (all found by the origin check after the unit was written; the first two were opened only then, to look at the resemblance, the other two were not opened; nothing was adapted from them; CC0-1.0); BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// NavMeshInfoMap, BSNavmeshInfoMap, NavMesh, BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// SetAltered, a_set, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// NavMeshInfo, NavMeshInfo::~NavMeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo there
// PathingCell, PathingCell::GetParentSpace, PathingCell::GetWorldSpace, worldSpaceID, cellID: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the cell info is written out as its two numbers
// BSNavmeshInfo, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// vertices, triangles, extraEdgeInfo, doorPortals, BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, type, portal, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleDoorPortal, door, owningTriangleIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingDoor, PathingDoor: STANDIN EXE_RTTI; partial views
// BSPathingDoor::IsEqual: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the merged NavMeshInfo_4c3380.h
// BSPathingDoor::Unk01 to BSPathingDoor::Unk0F, BSPathingDoor::PrintDebugText, a_door, a_buffer, a_bufferSize: GUESS(low)
// PathingDoor::QDoor, BSNavmeshTriangleEdgePortal::IsValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectREFR::GetDoorLinkData: GUESS(low); returns the teleport record containing the linked door
// DoorTeleportData, linkedDoor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: GUESS(low)
// NavMeshInfoTraits_4c5d80, KeyType, ValueType, EntryType, HashPolicy, StorageType: GUESS(low); policies for the table of the included bscore/BSTScatterTable.h
// NavMeshInfoTable_4c5d80, InfoIterator, begin, end, CopyValue, Find, GetAt, RemoveAt, table, entry, last, a_entry, a_last, a_position, a_key, a_value, found, hash: GUESS(low)
// NavMeshCellTable_4c5d80, capacity, free, size: GUESS(low); partial view
// CheckConnections, AddNearbyInfos, a_nearby, DetachNavMeshInfo, RemoveFromCell, GetExteriorCellInfos, kNavMeshInfoMemContext, a_worldSpace, a_cellID, NavmeshInfoArray: GUESS(low); the array is declared only
// GetAdjacentMesh, RemoveAdjacentMesh, UpdateFromNavMesh, FixPortals, a_index, a_navMesh, id: GUESS(low)
// GetNavMesh, GetAdjacentInfo, GetOtherMeshInfo, GetExtraEdgeInfo, GetDoor, HasLinkedDoor, IsAdjacentMesh, GetSingleton: GUESS(low)
// HasPortalTo, RemoveExtraEdgeInfo, GetDoorPortal: GUESS(low)
// NavMesh::IsDeleted, kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by the base form there
// ScrapArray_4c5d80, kNoRoom, Add, data, clear, a_deallocate, a_pos: GUESS(low); a stand-in for BSScrapArray of the included bscore/BSScrapArray.h, whose sized constructor does not clear the count, as in the merged NavMeshInfoMap_4c45c0.h
// NavMeshInfoScrapArray_4c5d80, NavMeshInfoScrapArray_4c5d80::Find, Contains, ConstructItems, kNotFound, a_room, a_item, a_start, a_count, index, functor: GUESS(low)
// NavMeshInfoLookupTable_4c5d80, GetLast: GUESS(low)
// BSIntrusiveRefCounted_4c5d80, IncRef, DecRef, _refCount, myRefCount, atomic_ref_4c5d80: GUESS(low); the community classes of those names without the suffix, with their member names, the operators written out here
// AtomicStorage_4c5d80, AtomicRefBase_4c5d80, _target, a_target: GUESS(low); they stand in for the standard library's atomic reference and its storage, which the community class derives from
// BSTSmartPointer_4c5d80, BSTSmartPointerIntrusiveRefCount_4c5d80, RefManager, Acquire, Release, TryAttach, TryDetach, _ptr, get: GUESS(low); the community classes of those names without the suffix, with their member names
// held, old, a_rhs, a_object: GUESS(low)
// g_navmeshInfoMap: GUESS(low); the engine's pointer to the one info map
// unk00, unk08, unk14, unk28, unk30, unk43: GUESS(low)
// AutoMemContext, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, BSTArray, BSTScatterTable, BSFixedString, BaseFormComponent, TESForm, TESChildCell, BSPointerHandle, BSHandleRefObject, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSTScatterTable.h"
#include "skyrim_shared/forms/TESChildCell.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSNavmeshInfo;
class NavMeshInfo;
class NavmeshInfoArray;
struct BSCompressedNavmeshBounds;

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Where an atomic number lives: the storage below the standard library's atomic reference.
template <class T>
class AtomicStorage_4c5d80
{
public:
    // Remembers the number.
    explicit AtomicStorage_4c5d80(T& a_target) : _target(&a_target) {}

protected:
    T* _target;  // 00
};

// Counts up and down atomically on a number that lives elsewhere, like the standard library's atomic reference.
template <class T>
class AtomicRefBase_4c5d80 : public AtomicStorage_4c5d80<T>
{
public:
    // Remembers the number to count on.
    explicit AtomicRefBase_4c5d80(T& a_target) : AtomicStorage_4c5d80<T>(a_target) {}

    // atomic: the count is shared between threads
    T operator++() const { return _InterlockedIncrement(this->_target); }

    // atomic: the count is shared between threads
    T operator--() const { return _InterlockedDecrement(this->_target); }
};

// The atomic reference that the counted classes use, a thin class over the standard one.
template <class T>
class atomic_ref_4c5d80 : public AtomicRefBase_4c5d80<T>
{
public:
    // Remembers the number to count on.
    explicit atomic_ref_4c5d80(T& a_target) : AtomicRefBase_4c5d80<T>(a_target) {}
};

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted_4c5d80
{
    // Adds one holder and returns the new count.
    long IncRef()
    {
        atomic_ref_4c5d80<long> myRefCount(_refCount);
        return ++myRefCount;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref_4c5d80<long> myRefCount(_refCount);
        return --myRefCount;
    }

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted_4c5d80) == 0x4, "BSIntrusiveRefCounted size");

// How a smart pointer counts the holders of an object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount_4c5d80
{
    // Adds a holder, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
        return a_object;
    }

    // Drops a holder; the last one deletes the object.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount_4c5d80>
class BSTSmartPointer_4c5d80 : public RefManager<T>
{
public:
    // Starts out empty.
    BSTSmartPointer_4c5d80() : _ptr(nullptr) {}

    // Takes a reference to an object.
    explicit BSTSmartPointer_4c5d80(T* a_rhs) : _ptr(a_rhs) { TryAttach(); }

    // Gives the reference back.
    ~BSTSmartPointer_4c5d80() { TryDetach(); }

    // Takes a reference on the new object before giving the old one back.
    BSTSmartPointer_4c5d80& operator=(T* a_rhs)
    {
        if (a_rhs != _ptr) {
            T* const old = _ptr;
            _ptr = RefManager<T>::Acquire(a_rhs);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    // The plain pointer.
    T* get() const { return _ptr; }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

private:
    // Takes a reference to the object held.
    void TryAttach() { RefManager<T>::Acquire(_ptr); }

    // Gives the reference to the object held back.
    void TryDetach()
    {
        T* const held = _ptr;
        RefManager<T>::Release(held);
    }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer_4c5d80<BSIntrusiveRefCounted_4c5d80>) == 0x8, "BSTSmartPointer size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Where a load door leads. Partial view.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};

// An object placed in the world. Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetDoorLinkData() const;  // callee at 0x301090

    // Tells whether the object is a load door that leads to another door.
    bool HasLinkedDoor() const
    {
        if (const DoorTeleportData* const teleport = GetDoorLinkData()) {
            return teleport->linkedDoor.handle != 0;
        }
        return false;
    }
};

// Where a path runs: a cell of a world space, or an interior.
class PathingCell
{
public:
    TESForm* GetParentSpace() const;  // callee at 0x4e0230
    TESForm* GetWorldSpace() const;   // callee at 0x4e0270, null for an interior

    std::uint64_t unk00[2];      // 00
    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14, in a world space the grid position: x in the upper half, y in the lower
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

// The connection of a navigation mesh through a door.
class BSPathingDoor : public BSIntrusiveRefCounted_4c5d80
{
public:
    virtual ~BSPathingDoor();                                                    // 00
    virtual void Unk01();                                                        // 01
    virtual void Unk02();                                                        // 02
    virtual void Unk03();                                                        // 03
    virtual void Unk04();                                                        // 04
    virtual void Unk05();                                                        // 05
    virtual void Unk06();                                                        // 06
    virtual void Unk07();                                                        // 07
    virtual void Unk08();                                                        // 08
    virtual void Unk09();                                                        // 09
    virtual void Unk0A();                                                        // 0A
    virtual void Unk0B();                                                        // 0B
    virtual void Unk0C();                                                        // 0C
    virtual void Unk0D();                                                        // 0D
    virtual void Unk0E();                                                        // 0E
    virtual void Unk0F();                                                        // 0F
    virtual bool IsEqual(const BSTSmartPointer_4c5d80<BSPathingDoor>& a_door) const;    // 10
    virtual void PrintDebugText(char* a_buffer, std::uint32_t a_bufferSize) const;  // 11
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// A door of the game that joins two places on the navigation meshes.
class PathingDoor : public BSPathingDoor
{
public:
    ObjectRefHandle QDoor() const;  // callee at 0x4e1d00
};

// x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSNavmeshVertex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the location is a NiPoint3
// A corner of the triangles.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// A triangle with its corners and what lies behind its edges.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The place in another mesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    bool               IsValid() const;  // callee at 0x11ebc10
    const NavMeshInfo* GetOtherMeshInfo() const;

    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::int8_t   edgeIndex;    // 06
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal size");

struct BSNavmeshEdgeExtraInfo
{
    std::uint32_t               type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

// A triangle with a door on it.
struct BSNavmeshTriangleDoorPortal
{
    // The door, held for as long as the result lives.
    BSTSmartPointer_4c5d80<BSPathingDoor> GetDoor() const { return BSTSmartPointer_4c5d80<BSPathingDoor>(door); }

    BSPathingDoor* door;                 // 00
    std::uint16_t  owningTriangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

// The engine's side of a navigation mesh. Partial view up to its doors.
class BSNavmesh : public BSIntrusiveRefCounted_4c5d80
{
public:
    virtual ~BSNavmesh();  // 00

    bool                         HasPortalTo(const NavMeshInfo* a_info) const;     // callee at 0x11e0a80
    void                         RemoveExtraEdgeInfo(std::uint16_t a_index);       // callee at 0x11df120
    BSNavmeshTriangleDoorPortal* GetDoorPortal(std::uint16_t a_index) const;       // callee at 0x11e01e0

    // One entry of the extra edge information; the index is not checked.
    BSNavmeshEdgeExtraInfo& GetExtraEdgeInfo(std::uint16_t a_index) { return extraEdgeInfo[a_index]; }

    BSTArray<BSNavmeshVertex>             vertices;       // 10
    BSTArray<BSNavmeshTriangle>           triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo>      extraEdgeInfo;  // 40
    BSTArray<BSNavmeshTriangleDoorPortal> doorPortals;    // 58
};
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "BSNavmesh::extraEdgeInfo offset");
static_assert(offsetof(BSNavmesh, doorPortals) == 0x58, "BSNavmesh::doorPortals offset");

// The game's form of a navigation mesh. Partial view.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    static constexpr std::uint32_t kDeleted = 1 << 5;

    ~NavMesh() override;  // 00

    // Tells whether a plugin deleted the mesh.
    bool IsDeleted() const { return (formFlags & kDeleted) != 0; }
};

// What the game knows about a navigation mesh that need not be loaded.
class NavMeshInfo
{
public:
    ~NavMeshInfo();  // callee at 0x4c28a0

    void RemoveAdjacentMesh(std::uint16_t a_index);          // callee at 0x11eabd0
    void UpdateFromNavMesh(const NavMesh* a_navMesh);        // callee at 0x4c2bd0
    static void FixPortals(NavMeshInfo* a_info);             // callee at 0x4bb920, takes null as well

    // Hands out the mesh; tells whether it is loaded.
    bool GetNavMesh(BSTSmartPointer_4c5d80<NavMesh>& a_navMesh) const
    {
        a_navMesh = static_cast<NavMesh*>(navMesh);
        return navMesh != nullptr;
    }

    // The form ID of one of the meshes next to this one, or 0.
    std::uint32_t GetAdjacentMesh(std::uint16_t a_index) const
    {
        if (adjacentMeshesArray && a_index < adjacentMeshCount) {
            return adjacentMeshesArray[a_index];
        }
        return 0;
    }

    // What the map knows about one of the meshes next to this one, or null.
    const NavMeshInfo* GetAdjacentInfo(std::uint16_t a_index) const;

    // Tells whether another mesh is among the ones next to this one.
    bool IsAdjacentMesh(const NavMeshInfo* a_info) const
    {
        bool                searching = true;
        const std::uint16_t count = adjacentMeshCount;
        for (std::uint16_t i = 0; i < count && searching; ++i) {
            searching = GetAdjacentMesh(i) != a_info->navMeshID;
        }
        return !searching;
    }

    std::uint32_t                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSPathingDoor**                 connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
    float                           preferredPercent;     // 24
    BSNavmesh*                      navMesh;              // 28, null while the mesh is not loaded
    BSCompressedNavmeshBounds*      bounds;               // 30
    PathingCell*                    pathingCell;          // 38
    std::uint16_t                   preferredStartIndex;  // 40
    std::uint8_t                    uiFlags;              // 42
    std::uint8_t                    unk43[5];             // 43
};
static_assert(offsetof(NavMeshInfo, navMesh) == 0x28, "NavMeshInfo::navMesh offset");
static_assert(offsetof(NavMeshInfo, pathingCell) == 0x38, "NavMeshInfo::pathingCell offset");
static_assert(sizeof(NavMeshInfo) == 0x48, "NavMeshInfo size");

// The engine's array over scratch storage.
template <class T>
class ScrapArray_4c5d80 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Starts out empty with room for a number of elements.
    explicit ScrapArray_4c5d80(std::uint32_t a_room)
    {
        _size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Gives the storage back.
    ~ScrapArray_4c5d80() { clear(true); }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // Appends an element; returns its place, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Builds copies of a_item in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = data() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_4c5d80<void*>) == 0x20, "BSScrapArray size");

// A scratch list that can be searched.
template <class T>
class NavMeshInfoScrapArray_4c5d80 : public ScrapArray_4c5d80<T>
{
public:
    static constexpr std::int32_t kNotFound = -1;

    // Starts out empty with room for a number of elements.
    explicit NavMeshInfoScrapArray_4c5d80(std::uint32_t a_room) : ScrapArray_4c5d80<T>(a_room) {}

    // Tells whether an element is in the list.
    bool Contains(const T& a_item) const { return Find(a_item) != kNotFound; }

    // The place of an element in the list, or kNotFound.
    std::int32_t Find(const T& a_item) const
    {
        std::int32_t        index = kNotFound;
        const std::uint32_t count = this->size();
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (this->data()[i] == a_item) {
                index = i;
            }
        }
        return index;
    }
};
static_assert(sizeof(NavMeshInfoScrapArray_4c5d80<NavMeshInfo*>) == 0x20, "BSScrapArray size");

// The table that finds an info by the form ID of its mesh.
struct NavMeshInfoTraits_4c5d80
{
    typedef std::uint32_t KeyType;
    typedef NavMeshInfo* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The engine's chained table with a lookup.
template <class Traits>
class NavMeshInfoLookupTable_4c5d80 : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Returns the entry of a key, or null.
    const EntryType* Find(const KeyType& a_key) const
    {
        const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
        if (this->kStorage.pTable) {
            const EntryType* entry = &this->kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return nullptr;
    }

    // A failed lookup leaves the caller's output unchanged.
    static bool CopyValue(const EntryType* entry, ValueType& a_value)
    {
        if (entry) {
            a_value = entry->Value;
        }
        return entry != nullptr;
    }

    // Look up a key and report whether its value was copied.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const { return CopyValue(Find(a_key), a_value); }
};

// A hash map around the engine's chained table.
template <class Traits>
class NavMeshInfoTable_4c5d80
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Walks the used entries of the table.
    class InfoIterator
    {
    public:
        // Keep the upper bound for skipping unused entries.
        InfoIterator(EntryType* a_entry, EntryType* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        InfoIterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }

        // Positions in the same table differ by their current entry.
        bool operator!=(const InfoIterator& a_rhs) const { return entry != a_rhs.entry; }

        EntryType* entry;  // 00
        EntryType* last;   // 08
    };

    // The first used entry.
    InfoIterator begin() const
    {
        EntryType* entry = nullptr;
        EntryType* last = nullptr;
        if (table.kStorage.pTable) {
            last = table.kStorage.pTable + table.uiSize;
            bool found = false;
            entry = table.kStorage.pTable;
            while (!found && entry < last) {
                if (entry->pNext) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return InfoIterator(entry, last);
    }

    // One past the last entry.
    InfoIterator end() const
    {
        EntryType* const last = GetLast();
        return InfoIterator(last, last);
    }

    // Copies out the value of the current entry and goes to the next one.
    void GetNext(InfoIterator& a_position, ValueType& a_value) const
    {
        table.CopyValue(a_position.entry, a_value);
        ++a_position;
    }

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const { return table.GetAt(a_key, a_value); }

    bool RemoveAt(const KeyType& a_key, ValueType& a_value);  // callee at 0x4c8110

    std::uint64_t                         unk00;  // 00
    NavMeshInfoLookupTable_4c5d80<Traits> table;  // 08

private:
    // One past the last place, or null while the map has no storage.
    EntryType* GetLast() const { return table.kStorage.pTable ? table.kStorage.pTable + table.uiSize : nullptr; }
};
static_assert(sizeof(NavMeshInfoTable_4c5d80<NavMeshInfoTraits_4c5d80>) == 0x30, "NavMeshInfoTable_4c5d80 size");

// Remove the entry from its chain and return its value through a_value.
template <class Traits>
// noinline: CheckConnections at 0x4c5d80 calls the separate table removal routine at 0x4c8110.
__declspec(noinline) inline bool NavMeshInfoTable_4c5d80<Traits>::RemoveAt(const KeyType& a_key, ValueType& a_value)
{
    const AlwaysMatchExtractValueFunctor<ValueType> extract = { a_value };
    return table.ConditionalRemoveAt(BSTScatterTable<Traits>::HashOf(a_key), a_key, extract);
}

// The table that finds the infos of a cell. Partial view: its entries are not typed.
class NavMeshCellTable_4c5d80
{
public:
    // How many entries are in use.
    std::uint32_t size() const { return capacity - free; }

    std::uint64_t unk00;        // 00
    std::uint32_t unk08;        // 08
    std::uint32_t capacity;     // 0C
    std::uint32_t free;         // 10
    std::uint8_t  unk14[0x1C];  // 14
};
static_assert(sizeof(NavMeshCellTable_4c5d80) == 0x30, "NavMeshCellTable_4c5d80 size");

class BSNavmeshInfoMap;
extern BSNavmeshInfoMap* g_navmeshInfoMap;  // data at 0x31ecc58

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    // The one info map.
    static BSNavmeshInfoMap* GetSingleton() { return g_navmeshInfoMap; }

    virtual ~BSNavmeshInfoMap();                                                                                    // 00
    virtual NavMeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual NavMeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void         GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void         BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void         ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// Resolve the mesh across the portal.
inline const NavMeshInfo* BSNavmeshTriangleEdgePortal::GetOtherMeshInfo() const
{
    return BSNavmeshInfoMap::GetSingleton()->GetNavmeshInfo(otherMeshID);
}

// Resolve an adjacent mesh by its stored ID.
inline const NavMeshInfo* NavMeshInfo::GetAdjacentInfo(std::uint16_t a_index) const
{
    return BSNavmeshInfoMap::GetSingleton()->GetNavmeshInfo(GetAdjacentMesh(a_index));
}

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;

    ~NavMeshInfoMap() override;            // 00
    void SetAltered(bool a_set) override;  // 24

    NavMeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    NavMeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void         GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void         BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void         ForEach(IVisitor* a_visitor) override;                                                          // 05

    void                    CheckConnections();                                                        // compared: 0x4c5d80
    void                    AddNearbyInfos(const NavMeshInfo* a_info, NavMeshInfoScrapArray_4c5d80<const NavMeshInfo*>& a_nearby);
    void                    DetachNavMeshInfo(std::uint32_t a_id);                                     // 0x4c5700, not compared here
    void                    RemoveFromCell(NavMeshInfo* a_info);                                       // callee at 0x4c6f30
    BSTArray<NavMeshInfo*>* GetExteriorCellInfos(const TESForm* a_worldSpace, std::uint32_t a_cellID);  // callee at 0x4c6b60

    std::uint64_t                                     unk28;                                // 28
    std::uint8_t                                      precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                              updateAll;                            // 78
    NavMeshInfoTable_4c5d80<NavMeshInfoTraits_4c5d80> infoMap;                              // 80
    NavMeshCellTable_4c5d80                           ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                                   mapLock;                              // E0
    bool                                              init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");

// Source exposure: mixed (community declarations; sibling names and bodies, through merged units; names from a sibling symbol map (tesv-2013-map), through a merged unit; CrashLogger PDB names and layouts; the image's run-time type information; the pinned image listing; the sources of the merged headers cited below).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Find, AddUnique and RemoveFast, from the merged bscore/BSTArray_4c9920.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0); the two-step Add with ConstructItems, from the merged bsscript/SkyrimVM_9d96a0.h; BSIntrusiveRefCounted, BSTSmartPointer, the allocators, the allocator functor and the sized constructor and destructor of BSScrapArray, from the merged bscore/BSScrapArray.h, which follows CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); BSWriteLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast; by way of the merged header)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (Add; by way of the merged bscore/BSScrapArray.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (found by the origin check; not opened for this file; CC0-1.0); BSWriteLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427388f0.cpp:156 resembles BSTArray::AddUnique (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_1_f5_mnipoint3.cpp:61 resembles BSTArray::RemoveFast (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c93000.cpp:190 resembles BSTArray::MoveItems (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 resembles BSScrapArray::operator[] (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_9_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:82 resembles BSScrapArray::Add (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbstarray.cpp:78 resembles BSScrapArray::AddUninitialized (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:256 resembles BSScrapArray::ConstructItems (found by the origin check; not opened for this file; CC0-1.0)
// NavMeshObstacleManager, CellAttachDetachEvent, NavMesh, BSNavmesh, TESForm, TESChildCell: EXE_RTTI; partial views, only what the compared code uses is declared
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSTEventSink::ProcessEvent, BSTEventSource, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function is in slot 1 of NavMeshObstacleManager's table in the image. CrashLogger names it Handle
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the accessor is declared
// NavMeshArray, BSNavmeshInfo, BSNavmeshEdgeHandle: CRASHLOGGER_PDB(59818@2026.10.24); the members of the handle are named as in the merged BSNavmesh11e0010.h
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSIntrusiveRefCounted, _refCount, DecRef, BSTSmartPointer, _ptr, operator->, operator[], a_pos, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSScrapArray.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity, _size, size, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSScrapArray.h
// BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an alias of its BSTArray there, a class of its own here
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_value, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// QBuffer, AddUninitialized, ConstructItems: SYMBOLS(tesv-2013-map); by way of the merged bsscript/SkyrimVM_9d96a0.h
// Find, AddUnique, RemoveFast, MoveItems, found, index, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Add: SIBLING(fo4-private@1b765c70, author-permission); by way of the merged bscore/BSScrapArray.h
// RemoveItems, kNoIndex, storage, a_storage, a_functor, a_capacity, a_room, a_first, a_to, a_from, a_index: GUESS(low)
// operator==, navmeshInfo, triangle, edgeIndex, a_other, GetMatchingEdge, a_edge, a_otherEdge: GUESS(low); GetMatchingEdge as in the merged BSNavmesh11e0010.h
// g_obstacleLock31ecc80: GUESS(low); as in the merged NavMeshObstacleManager_4c9920.cpp
// GetNavMeshes2bcd60, GetNavMesh2d46a0, GetInfo11deea0: GUESS(low); the number is an address
// Status, kPreDetach, cell, status, navmeshes, openEdges: GUESS(low); the value is from the image, the meanings from where they are used
// held, items, i, tail, moved, unk08, unk0A, unk0C, unk14, unk228: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include "../actors/TESForm_2b67f0.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"

class ScrapHeap;
struct BSNavmeshInfo;

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Drops one holder and returns how many are left.
    // atomic: the count is shared between threads
    long DecRef() { return _InterlockedDecrement(&_refCount); }

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs);  // declared only

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    // The elements.
    void* QBuffer() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    // The elements.
    void* QBuffer() const { return _data; }

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array and the steps that do not depend on the element type.
class BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;  // 02
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool          InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_room, std::uint32_t a_elemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20
    // Moves elements to another place in the array.
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

    // How many elements the array holds.
    const std::uint32_t& size() const { return _size; }

    // Counts elements off the end.
    void RemoveItems(std::uint32_t a_count) { _size -= a_count; }

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;  // 02

    Allocator* storage;  // 08
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) const { return static_cast<T*>(QBuffer())[a_pos]; }

    // Appends a copy of an element; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_value);  // callee at 0x4d3a50 for BSNavmeshEdgeHandle

    // Returns the index of the first equal element, or kNoIndex when there is none.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t count = size();
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Appends a copy of an element unless an equal one is there; returns the index of the one or the other.
    std::uint32_t AddUnique(const T& a_value)
    {
        std::uint32_t index = Find(a_value);
        if (index == kNoIndex) {
            index = Add(a_value);
        }
        return index;
    }

    // Takes elements out; elements from the end move into the gap.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = size() - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        MoveItems(a_index, size() - moved, moved);
        RemoveItems(a_count);
    }

private:
    // Moves elements to another place in the array.
    void MoveItems(std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count)
    {
        BSTArrayBase::MoveItems(QBuffer(), a_to, a_from, a_count, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) const { return static_cast<T*>(QBuffer())[a_pos]; }

    // Appends a copy of an element; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != kNoIndex) {
            ConstructItems<const T&>(index, 1, a_value);
        }
        return index;
    }

private:
    // Makes room for one more element; returns its index, or kNoIndex.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
    }

    // Builds a run of elements from one value.
    template <class Arg>
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count, Arg a_value)
    {
        T* const items = static_cast<T*>(QBuffer());
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[a_first + i]) T(a_value);
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Names one edge of a triangle of a navigation mesh, which may be loaded or not.
struct BSNavmeshEdgeHandle
{
    // Names no edge yet.
    BSNavmeshEdgeHandle() {}

    // Names the same edge as another handle.
    BSNavmeshEdgeHandle(const BSNavmeshEdgeHandle& a_other) :
        navmeshInfo(a_other.navmeshInfo),
        triangle(a_other.triangle),
        edgeIndex(a_other.edgeIndex)
    {
    }

    // Tells whether both handles name the same edge.
    bool operator==(const BSNavmeshEdgeHandle& a_other) const
    {
        return navmeshInfo == a_other.navmeshInfo && triangle == a_other.triangle && edgeIndex == a_other.edgeIndex;
    }

    BSNavmeshInfo* navmeshInfo;  // 00
    std::uint16_t  triangle;     // 08
    std::uint16_t  unk0A;        // 0A
    std::uint32_t  unk0C;        // 0C
    std::int32_t   edgeIndex;    // 10
    std::uint32_t  unk14;        // 14
};
static_assert(offsetof(BSNavmeshEdgeHandle, edgeIndex) == 0x10, "BSNavmeshEdgeHandle::edgeIndex offset");
static_assert(sizeof(BSNavmeshEdgeHandle) == 0x18, "BSNavmeshEdgeHandle size");

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    BSNavmeshInfo* GetInfo11deea0() const;  // callee at 0x11deea0

    // Finds the same edge as seen from the mesh on its other side; false when there is none or its mesh is not loaded.
    static bool GetMatchingEdge(const BSNavmeshEdgeHandle& a_edge, BSNavmeshEdgeHandle& a_otherEdge);  // callee at 0x11e0010
};

// A navigation mesh as a game form.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// The navigation meshes of one cell.
class NavMeshArray
{
public:
    // Gives one mesh, or none when the index is too high.
    BSTSmartPointer<NavMesh> GetNavMesh2d46a0(std::uint32_t a_index);  // callee at 0x2d46a0

    BSTArray<BSTSmartPointer<NavMesh>> navmeshes;  // 00
};

class TESObjectCELL
{
public:
    NavMeshArray* GetNavMeshes2bcd60() const;  // callee at 0x2bcd60
};

// Tells that a cell is being attached to the loaded world or detached from it.
struct CellAttachDetachEvent
{
    enum class Status : std::uint32_t
    {
        kPreDetach = 2
    };

    TESObjectCELL* cell;    // 00
    Status         status;  // 08
};

template <class Event>
class BSTEventSource;

// Keeps the obstacles that placed objects make on the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    ~NavMeshObstacleManager() override;  // 00

    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01; compared: 0x4d0ad0

    std::uint8_t                  unk08[0x208];  // 008
    BSTArray<BSNavmeshEdgeHandle> openEdges;     // 210; edges between meshes that wait for work
    std::uint8_t                  unk228[0x28];  // 228
};
static_assert(offsetof(NavMeshObstacleManager, openEdges) == 0x210, "NavMeshObstacleManager::openEdges offset");
static_assert(sizeof(NavMeshObstacleManager) == 0x250, "NavMeshObstacleManager size");

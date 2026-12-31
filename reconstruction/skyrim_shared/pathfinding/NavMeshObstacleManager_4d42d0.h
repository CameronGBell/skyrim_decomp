// Source exposure: mixed (community declarations; sibling names and a sibling symbol map (tesv-2013-map), through merged units; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: atomic_ref, BSIntrusiveRefCounted, the allocators, the allocator functor and BSScrapArray with its Add, from the merged bscore/BSScrapArray.h, which follows CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); BSTSmartPointer with Acquire and Release, from the merged NavMeshObstacleManager_4ca3e0.h; BSTArrayIterator, from the merged bscore/BSTArray_ce0980.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (BSTArrayIterator; by way of the merged header)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSScrapArray::Add; by way of the merged bscore/BSScrapArray.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:681 (BSTArrayIterator::operator*; by way of the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:683 (BSTArrayIterator::operator++; by way of the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:33 resembles BSScrapArray::Add (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (found by the origin check after the code was written; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData, NavMesh, BSNavmesh, TESForm, TESChildCell, Pathing: EXE_RTTI; partial views, only what the compared code uses is declared
// NavMeshObstacleManager::CollectObstacleNavMeshes, NavMeshObstacleManager::CollectObstacleCells, a_obstacle, a_cells, a_navMeshes: GUESS(low); that the compared function is a static member of this class is a guess too, it takes no manager. The merged callers NavMeshObstacleManager_4cd4f0.h and NavMeshObstacleManager_4cdfb0.h declare it as FindNavMeshes4d42d0 and do not use its result
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the accessor is declared
// NavMeshArray: CRASHLOGGER_PDB(59818@2026.10.24)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, IsDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, _refCount, IncRef, DecRef, BSTSmartPointer, _ptr, operator->, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSScrapArray.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity, _size, size, data, empty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSScrapArray.h
// BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an alias of its BSTArray there, a class of its own here
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// AddUninitialized: SYMBOLS(tesv-2013-map); by way of the merged bsscript/SkyrimVM_9d96a0.h
// BSTArrayIterator, m_pItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the merged bscore/BSTArray_ce0980.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); by way of the merged bscore/BSScrapArray.h
// atomic_ref, myRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, as in the merged bscore/BSScrapArray.h
// _target, a_target: GUESS(low)
// Acquire, Release, a_object, kNoIndex, storage, a_storage, a_functor, a_capacity, a_item, index: GUESS(low)
// GetNavMeshes2bcd60, GetNavMesh2d46a0, g_pathing31df208, BoxesOverlap, a_minA, a_maxA, a_minB, a_maxB: GUESS(low); the number is an address
// GetGridBounds, a_minimum, a_maximum: GUESS(low)
// kDeletedBit, boundsMin, boundsMax, meshes, a_index: GUESS(low)
// unk10, unk1B, unk1C: GUESS(low); placeholders, purpose unknown
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../gamebryo/nimain/NiPointer_f54030.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"

class ScrapHeap;

// Counts on a number that several threads share.
template <class T>
class atomic_ref
{
public:
    // Remembers the number to count on.
    explicit atomic_ref(T& a_target) : _target(&a_target) {}

    // atomic: the count is shared between threads
    T operator++() const { return _InterlockedIncrement(_target); }

    // atomic: the count is shared between threads
    T operator--() const { return _InterlockedDecrement(_target); }

private:
    T* _target;  // 00
};

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one holder and returns the new count.
    long IncRef() const
    {
        atomic_ref<long> myRefCount(_refCount);
        return ++myRefCount;
    }

    // Drops one holder and returns how many are left.
    long DecRef() const
    {
        atomic_ref<long> myRefCount(_refCount);
        return --myRefCount;
    }

    mutable long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { Acquire(a_rhs._ptr); }

    // Shares the object of a pointer to a related type.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs._ptr)
    {
        Acquire(a_rhs._ptr);
    }

    // Gives the reference back.
    ~BSTSmartPointer() { Release(_ptr); }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one.
    static void Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
    }

    // Counts this pointer out at an object, if there is one; the last holder deletes it.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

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

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // How many elements the array holds.
    const std::uint32_t& size() const { return _size; }

    // Tells whether there are no elements.
    bool empty() const { return _size == 0; }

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

// Walks the elements of an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element.
    explicit BSTArrayIterator(T* a_item) : m_pItem(a_item) {}

    // The element pointed at.
    T& operator*() const { return *m_pItem; }

    // True until the walk reaches the given place.
    bool operator!=(const T* a_item) const { return m_pItem != a_item; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++m_pItem;
        return *this;
    }

    T* m_pItem;  // 00
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // Appends a copy of an element; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoIndex) {
            new (data() + index) T(a_item);
        }
        return index;
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class TESForm
{
public:
    // Bit index of the deleted flag in formFlags.
    static constexpr std::uint32_t kDeletedBit = 5;

    virtual ~TESForm();  // 00

    // Tells whether the form is marked deleted.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    // Reads the bounds of the mesh; false when they were never set.
    bool GetGridBounds(NiPoint3* a_minimum, NiPoint3* a_maximum) const;  // callee at 0x11e22c0
};

// A navigation mesh as a game form.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// The navigation meshes of one cell.
class NavMeshArray
{
public:
    // How many meshes the cell has.
    const std::uint32_t& size() const { return meshes.size(); }

    // Gives one mesh, or none when the index is too high.
    BSTSmartPointer<NavMesh> GetNavMesh2d46a0(std::uint32_t a_index) const;  // callee at 0x2d46a0

    BSTArray<BSTSmartPointer<NavMesh>> meshes;  // 00
};

class TESObjectCELL
{
public:
    NavMeshArray* GetNavMeshes2bcd60();  // callee at 0x2bcd60
};

// One obstacle on a navigation mesh, with the box it takes up in the world.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint8_t unk10[0x6C];  // 10
    NiPoint3     boundsMin;    // 7C
    NiPoint3     boundsMax;    // 88
};
static_assert(offsetof(BSNavmeshObstacleData, boundsMin) == 0x7C, "BSNavmeshObstacleData::boundsMin offset");
static_assert(offsetof(BSNavmeshObstacleData, boundsMax) == 0x88, "BSNavmeshObstacleData::boundsMax offset");

// The pathing system; only the box test is used here.
class Pathing
{
public:
    // True when the two boxes overlap with positive volume.
    bool BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const;  // callee at 0x11bc2c0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// Keeps the obstacles on the navigation meshes. No member data is used here.
class NavMeshObstacleManager
{
public:
    // Lists the loaded cells an obstacle may reach into.
    static void CollectObstacleCells(const NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<TESObjectCELL*>& a_cells);  // callee at 0x4d3fc0

    // Lists the navigation meshes whose bounds the box of an obstacle overlaps. Always returns true.
    static bool CollectObstacleNavMeshes(const NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<BSTSmartPointer<const NavMesh>>& a_navMeshes);  // compared: 0x4d42d0
};

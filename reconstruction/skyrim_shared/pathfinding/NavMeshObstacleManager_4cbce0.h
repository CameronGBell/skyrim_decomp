// Source exposure: mixed (community declarations; the pinned image listing; the image's run-time type information; CrashLogger PDB names; the sibling symbol map tesv-2013-map and names from fo4-private, by way of solved units; solved units of this repository, named below; other sibling decompilations, two of them read for comparison, else only as the places cited below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer's constructors, get, operator-> and operator bool, BSTArrayBase::size and empty, BSTArray::data and operator[] and the NiPoint2 constructor follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h, include/RE/B/BSTArray.h and include/RE/N/NiPoint2.h (MIT); BSIntrusiveRefCounted, BSTSmartPointer, BSTArray, BSScrapArray and the functor follow bscore/BSScrapArray.h, BSTEventSink bscore/BSTEventSink.h, and ScrapHeap, MemoryManager and CurrentScrapHeap bscore/ScrapHeapAllocator1d04c0.h; the first of them names their sources: IncRef and DecRef include/RE/B/BSIntrusiveRefCounted.h of the same library, and clear bscore/BSTArray_78be20.h; RemoveFast follows NavMeshObstacleManager_4cd4f0.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (CC0-1.0); the constructor of NavmeshTaskTable and CalculateSize follow bscore/BSTScrapHashMap_4030f0.h, which credits momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:501 (CC0-1.0)
// Resemblance: LinkEdges is the operation of the merged unit NavMeshObstacleManager_4cde40.cpp, with typed members here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (RemoveFast, by way of peer NavMeshObstacleManager_4cd4f0.h (added in this PR); CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:501 (the scratch table, by way of the merged unit bscore/BSTScrapHashMap_4030f0.h; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshobstaclemanager.cpp:6452 and :6636 (the counterpart of the compared function and its edge test; read while drafting for the order of the steps; its structure differs and no code was taken; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:25115 (the counterpart there with its distance helper; read while drafting for comparison; no code was taken; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e55980.cpp:255 resembles BSIntrusiveRefCounted::IncRef (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_d_o2.cpp:328 resembles BSTSmartPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:213 resembles BSScrapArray::~BSScrapArray (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:194 resembles BSNavmesh::GetTriangle (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmesh, CellAttachDetachEvent: EXE_RTTI STANDIN; partial views, only what the compared code uses is declared
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSIntrusiveRefCounted, _refCount, IncRef, DecRef, BSTSmartPointer, _ptr, get, operator->, operator[], a_rhs, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity, _size, size, empty, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); const as in bscore/BSTArray_3aa130.h, unlike there
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::MoveItems: SYMBOLS(tesv-2013-map); as in bscore/BSTArray_ce0a20.h
// BSTArray::Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); names only, by way of bscore/BSScrapArray.h; Add is written differently here
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the units named above
// NiPoint2, NiPoint3, x, y, z, a_x, a_y, GetSquaredDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetSquaredDistance is a member of NiPoint3 only there
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::extraEdgeInfo, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last two are in a struct of their own there, and the flags are of an enumeration type
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo, navMeshID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// BSNavmeshInfo::GetNavMesh: SYMBOLS(tesv-2013-map); as in BSNavmesh11e0010.h
// ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial view, as in NavMeshObstacleManager_4cb8f0.h, which has Slot01 and Run too
// HashKeyce2570, g_taskSentinel20b3298: GUESS(low); the number is an address
// RelinkMeshEdges: GUESS(low); from what the function does. The solved unit NavMeshObstacleManager_4c9920.h calls it Function4cbce0
// ChangedEdgeA: GUESS(low); NavMeshObstacleManager_4cb8f0.h calls the array PendingItems
// CurrentTasksA, UnloadedTriangleA, EdgesMeet, LinkEdges, kMaxSquaredGap, GetTriangle, GetEdgeVertices, AddEdgeExtraInfo, EdgeVertices, first, second, LinkEdge, UnlinkEdge, kNoTriangle, kNoLink: GUESS(low)
// NavmeshTriangle, NavmeshEdge, LoadedNavmeshEdge, info, triangle, edge, navmesh, navmeshInfo, CollectOpenEdges, linksChanged: GUESS(low) STANDIN; the image does not name these types
// CollectTaskEdges, CollectNeighbours, oldEdges, newEdges, openEdges, unloadedTriangles, tasks, ForEachItem, Visitor, DestroyItem, Acquire, Release, AddSlot, kNoRoom, storage: GUESS(low)
// NavmeshTaskMap, NavmeshTaskMapHead, NavmeshTaskTable, NavmeshTaskTableKernel, NavmeshTaskTableAllocator, NavmeshTaskEntry, task, next, capacity, freeCount, lastFree, sentinel, heap, entries, GetAt: GUESS(low); the layout is that of bscore/BSTScrapHashMap_4030f0.h
// a_array, a_index, a_count, a_item, a_items, a_to, a_from, a_visitor, a_slot, a_storage, a_functor, a_capacity, a_room, a_deallocate, a_object, a_info, a_triangle, a_edge, a_link, a_edges, a_openEdges, a_navmesh, a_navmeshA, a_navmeshB, a_edgeA, a_edgeB, a_task, a_tasks, a_minimumSize, a_navMeshID, a_out, a_key: GUESS(low)
// tail, moved, index, slot, item, last, count, held, next, old, hash, entry, left, bits, startA, startB, endA, endB, offset, toA, toB, linkA, linkB, collectTaskEdges, collectNeighbours, found, other, otherNavmesh, otherTask, i, j: GUESS(low)
// Slot01, unk00, unk008, unk08, unk30, unk40, unk208: GUESS(low); placeholders, purpose unknown
// BSTEventSink, BSTEventSource, Event, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSEventNotifyControl::kStop, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, GetThreadScrapHeap, ScrapHeap::Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in bscore/ScrapHeapAllocator1d04c0.h
// SetUpOnce, g_memoryManager, g_memoryManagerState, CurrentScrapHeap, a_state, a_unk, a_place, incoming, sender: GUESS(low)
// _InterlockedIncrement, _InterlockedDecrement, a_addend: the compiler's own functions, declared here without their system header
// a_size, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshEdgeExtraInfo, otherMeshID: CRASHLOGGER_PDB(59818@2026.10.24)
// clear, CalculateSize, a_point, BSNavmeshEdgeExtraInfo::triangle: GUESS(low)
#pragma once

// Builds an object in a place that is already there, as the standard header has it.
inline void* operator new(size_t, void* a_place) noexcept { return a_place; }

extern "C" long _InterlockedIncrement(long* a_addend);  // atomic: counts up a number that threads share
extern "C" long _InterlockedDecrement(long* a_addend);  // atomic: counts down a number that threads share

template <class Event>
class BSTEventSource;

// What a sink tells the source after an event.
enum class BSEventNotifyControl : unsigned int
{
    kContinue = 0,
    kStop = 1
};

// Something that is told of events.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* incoming, BSTEventSource<Event>* sender) = 0;  // 01
};

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(size_t a_size, unsigned int a_alignment) noexcept;  // callee at 0xcdf660
};

// Hands out the heaps.
class MemoryManager
{
public:
    void       SetUpOnce(unsigned int* a_state);        // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(unsigned int a_unk);  // callee at 0xcdd7e0
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern unsigned int g_memoryManagerState;

// The scrap heap of the calling thread; sets the manager up first when that has not been done.
inline ScrapHeap* CurrentScrapHeap()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager.GetThreadScrapHeap(0);
}

struct CellAttachDetachEvent;
class BSNavmesh;

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one holder. The count is shared between threads.
    long IncRef() { return _InterlockedIncrement(&_refCount); }  // atomic: the count is shared between threads

    // Drops one holder and returns how many are left.
    long DecRef() { return _InterlockedDecrement(&_refCount); }  // atomic: the count is shared between threads

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Shares the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { Acquire(a_rhs._ptr); }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer() { Release(_ptr); }

    // Takes a reference on the new object before giving the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs._ptr;
        T* const old = _ptr;
        if (next != old) {
            Acquire(next);
            _ptr = next;
            Release(old);
        }
        return *this;
    }

    // The plain pointer.
    T* get() const { return _ptr; }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

private:
    static void Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
    }

    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    unsigned int _capacity;  // 08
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
    unsigned int _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_num, unsigned int a_elemSize) const = 0;  // 00
        virtual bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
            unsigned int a_backCopyCount, unsigned int a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                               // 02
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, unsigned int a_room, unsigned int a_elemSize);  // callee at 0xce09f0
    unsigned int AddUninitialized(const IAllocatorFunctor& a_functor, unsigned int a_capacity, unsigned int a_elemSize);  // callee at 0xce0a20
    // Moves a_count items from index a_from to index a_to; the size is left alone.
    void MoveItems(void* a_items, unsigned int a_to, unsigned int a_from, unsigned int a_count, unsigned int a_elemSize);  // callee at 0xce0980

    // How many elements the array holds.
    unsigned int size() const { return _size; }

    // Tells whether there are no elements.
    bool empty() const { return _size == 0; }

    unsigned int _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(unsigned int a_num, unsigned int a_elemSize) const override;  // 00
    bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
        unsigned int a_backCopyCount, unsigned int a_elemSize) const override;  // 01
    void Deallocate() const override;                                       // 02

    Allocator* storage;  // 08
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr unsigned int kNoRoom = 0xFFFFFFFF;

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](unsigned int a_pos) { return data()[a_pos]; }

    // Appends a copy of an element; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        T* slot;
        if (AddSlot(slot)) {
            new (slot) T(a_item);
        }
    }

private:
    // Counts one more element, which is not built yet, and hands out its place; false when there is no room.
    bool AddSlot(T*& a_slot)
    {
        const unsigned int index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index == kNoRoom) {
            return false;
        }
        a_slot = data() + index;
        return true;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(unsigned int a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements, then gives the storage back.
    ~BSScrapArray() { clear(true); }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const unsigned int count = _size;
            T*                  item = data();
            for (unsigned int i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](unsigned int a_pos) { return data()[a_pos]; }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Destroys one element of an array; its place stays.
template <class T>
inline void DestroyItem(T& a_item)
{
    a_item.~T();
}

// Destroys elements and fills the gap from the end of the array, so the order is not kept.
template <class Array>
inline void RemoveFast(Array& a_array, unsigned int a_index, unsigned int a_count = 1)
{
    const unsigned int tail = a_array.size() - a_index - a_count;
    const unsigned int moved = tail < a_count ? tail : a_count;
    for (unsigned int i = 0; i < a_count; ++i) {
        DestroyItem(a_array[a_index + i]);
    }
    a_array.MoveItems(a_array.data(), a_index, a_array.size() - moved, moved, sizeof(a_array[0]));
    a_array._size -= a_count;
}

namespace BSContainer
{
    // What a function that is given each element answers.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Hands the elements to a functor in order until it asks to stop.
template <class Array, class Visitor>
inline void ForEachItem(Array& a_array, Visitor& a_visitor)
{
    if (!a_array.empty()) {
        auto*       item = a_array.data();
        auto* const last = item + a_array.size();
        for (; item != last; ++item) {
            if (a_visitor(*item) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }
}

// The place of a vertex.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The place of a vertex on the map, without its height.
struct NiPoint2
{
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}
    explicit NiPoint2(const NiPoint3& a_point) : x(a_point.x), y(a_point.y) {}

    // The square of the distance to another place.
    float GetSquaredDistance(const NiPoint2& a_point) const
    {
        const NiPoint2 offset(x - a_point.x, y - a_point.y);
        return offset.x * offset.x + offset.y * offset.y;
    }

    float x;  // 00
    float y;  // 04
};

// The two ends of a triangle edge.
struct EdgeVertices
{
    const NiPoint3* first;   // 00
    const NiPoint3* second;  // 08
};

// What an edge of a triangle leads to: a triangle of another navigation mesh.
struct BSNavmeshEdgeExtraInfo
{
    static constexpr unsigned short kNoTriangle = 0xFFFF;

    // Leads to no triangle yet.
    BSNavmeshEdgeExtraInfo() : type(0), otherMeshID(0), triangle(kNoTriangle) {}

    unsigned int type;         // 00
    unsigned int otherMeshID;  // 04
    unsigned short triangle;     // 08
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

// One triangle of a navigation mesh.
struct BSNavmeshTriangle
{
    static constexpr unsigned short kNoLink = 0xFFFF;

    // Lets an edge lead to an extra info of the mesh.
    void LinkEdge(int a_edge, unsigned short a_link)
    {
        triangleFlags |= 1 << a_edge;
        triangles[a_edge] = a_link;
    }

    // Lets an edge lead nowhere.
    void UnlinkEdge(int a_edge)
    {
        triangleFlags &= ~(1 << a_edge);
        triangles[a_edge] = kNoLink;
    }

    unsigned short vertices[3];    // 00
    unsigned short triangles[3];   // 06; an extra info instead of a triangle where the bit of the edge is set
    unsigned int triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Knows a navigation mesh, whether it is loaded or not.
class BSNavmeshInfo
{
public:
    // Hands out the navigation mesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navmesh) const;  // callee at 0x11eaa10

    unsigned int navMeshID;  // 00
};

// A walkable surface made of triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    EdgeVertices  GetEdgeVertices(unsigned short a_triangle, int a_edge) const;  // callee at 0x11df780
    unsigned short AddEdgeExtraInfo(const BSNavmeshEdgeExtraInfo& a_info);                 // callee at 0x11df430

    // One triangle; the index is not checked.
    BSNavmeshTriangle* GetTriangle(unsigned short a_triangle) { return &triangles[a_triangle]; }

    BSTArray<NiPoint3>               vertices;       // 10
    BSTArray<BSNavmeshTriangle>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40
};
static_assert(sizeof(BSNavmesh) == 0x58, "BSNavmesh partial size");

struct LoadedNavmeshEdge;
struct NavmeshEdge;

// Names one triangle of a navigation mesh.
struct NavmeshTriangle
{
    NavmeshTriangle(const NavmeshTriangle& a_rhs) : info(a_rhs.info), triangle(a_rhs.triangle) {}

    // Appends the open edges of the triangle that border on the given edges; false while its mesh is not loaded.
    bool CollectOpenEdges(const BSScrapArray<LoadedNavmeshEdge>& a_edges, BSScrapArray<NavmeshEdge>& a_openEdges) const;  // callee at 0x4d3d50

    BSNavmeshInfo* info;      // 00
    unsigned short  triangle;  // 08
};
static_assert(sizeof(NavmeshTriangle) == 0x10, "NavmeshTriangle size");

// Names one edge of one triangle of a navigation mesh.
struct NavmeshEdge : public NavmeshTriangle
{
    NavmeshEdge(const NavmeshEdge& a_rhs) : NavmeshTriangle(a_rhs), edge(a_rhs.edge) {}

    int edge;  // 10
};
static_assert(sizeof(NavmeshEdge) == 0x18, "NavmeshEdge size");

// An edge together with the mesh that has it.
struct LoadedNavmeshEdge
{
    NavmeshEdge                edge;     // 00
    BSTSmartPointer<BSNavmesh> navmesh;  // 18
};
static_assert(sizeof(LoadedNavmeshEdge) == 0x20, "LoadedNavmeshEdge size");

// The obstacles to cut out of one navigation mesh and the mesh that comes out of it.
class ObstacleTaskData
{
public:
    virtual ~ObstacleTaskData();  // 00
    virtual void Slot01();        // 01
    virtual void Run();           // 02

    unsigned char               unk08[0x20];  // 08
    BSNavmeshInfo*             navmeshInfo;  // 28
    unsigned long long              unk30;        // 30
    BSTSmartPointer<BSNavmesh> navmesh;      // 38
    unsigned char               unk40[0x48];  // 40
    bool                       linksChanged; // 88
};
static_assert(sizeof(ObstacleTaskData) == 0x90, "ObstacleTaskData partial size");

// Hashes a number into the out word.
void HashKeyce2570(unsigned int& a_out, unsigned int a_key);  // callee at 0xce2570

// One place of the task table; it is free while next is null.
struct NavmeshTaskEntry
{
    unsigned int     navMeshID;  // 00
    ObstacleTaskData* task;       // 08
    NavmeshTaskEntry* next;       // 10
};
static_assert(sizeof(NavmeshTaskEntry) == 0x18, "NavmeshTaskEntry size");

// The end of every chain of entries.
extern NavmeshTaskEntry g_taskSentinel20b3298;  // data at 0x20b3298

// The counts of the task table.
struct NavmeshTaskTableKernel
{
    explicit NavmeshTaskTableKernel(unsigned int a_size) :
        capacity(a_size), freeCount(a_size), lastFree(a_size), sentinel(&g_taskSentinel20b3298)
    {
    }

    unsigned int     unk00;      // 00
    unsigned int     capacity;   // 04
    unsigned int     freeCount;  // 08
    unsigned int     lastFree;   // 0C
    NavmeshTaskEntry* sentinel;   // 10
};

// The heap that the task table takes its entries from.
struct NavmeshTaskTableAllocator
{
    NavmeshTaskTableAllocator() : heap(CurrentScrapHeap()) {}

    NavmeshTaskEntry* Allocate(unsigned int a_count)
    {
        return static_cast<NavmeshTaskEntry*>(heap->Allocate(a_count * sizeof(NavmeshTaskEntry), alignof(NavmeshTaskEntry)));
    }

    ScrapHeap* heap;  // 00
};

// Finds the task of a navigation mesh.
class NavmeshTaskTable : public NavmeshTaskTableKernel, public NavmeshTaskTableAllocator
{
public:
    // Makes a table with room for a number of tasks, rounded up to a power of two; without tasks it gets no storage.
    explicit NavmeshTaskTable(unsigned int a_tasks) : NavmeshTaskTableKernel(a_tasks ? CalculateSize(a_tasks) : 0)
    {
        entries = a_tasks ? Allocate(capacity) : nullptr;
        if (a_tasks && entries) {
            NavmeshTaskEntry* entry = entries;
            unsigned int     left = capacity;
            while (left--) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    ~NavmeshTaskTable();  // callee at 0x4d3000

    // The smallest power of two that is not below a size.
    static unsigned int CalculateSize(unsigned int a_minimumSize)
    {
        unsigned int size = 1;
        unsigned int bits = 31;
        while (size < a_minimumSize && bits--) {
            size <<= 1;
        }
        return size;
    }

    // Looks a task up; false when the mesh has none.
    bool GetAt(unsigned int a_navMeshID, ObstacleTaskData*& a_task) const
    {
        unsigned int hash;
        HashKeyce2570(hash, a_navMeshID);
        if (entries) {
            const NavmeshTaskEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->navMeshID == a_navMeshID) {
                        a_task = entry->task;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    NavmeshTaskEntry* entries;  // 20
};

// The word in front of the table.
struct NavmeshTaskMapHead
{
    unsigned long long unk00;  // 00
};

// The tasks by the numbers of their navigation meshes, on a scratch heap.
class NavmeshTaskMap : public NavmeshTaskMapHead, public NavmeshTaskTable
{
public:
    explicit NavmeshTaskMap(unsigned int a_tasks) : NavmeshTaskTable(a_tasks) {}
};
static_assert(sizeof(NavmeshTaskMap) == 0x30, "NavmeshTaskMap size");

// Collects the edges that the obstacles of a task have left open and files the task.
struct CollectTaskEdges
{
    BSContainer::ForEachResult operator()(ObstacleTaskData* a_task);  // callee at 0x4d3320

    BSScrapArray<LoadedNavmeshEdge>* oldEdges;  // 00
    BSScrapArray<LoadedNavmeshEdge>* newEdges;  // 08
    NavmeshTaskMap*                  tasks;     // 10
};

// Collects what lies on the other side of an edge.
struct CollectNeighbours
{
    BSContainer::ForEachResult operator()(LoadedNavmeshEdge& a_edge);  // callee at 0x4d35d0

    BSScrapArray<LoadedNavmeshEdge>* oldEdges;           // 00
    BSScrapArray<NavmeshEdge>*       openEdges;          // 08
    BSTArray<NavmeshTriangle>*       unloadedTriangles;  // 10
};

// Keeps the obstacles that cut holes into the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    ~NavMeshObstacleManager() override;                                                                                              // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* incoming, BSTEventSource<CellAttachDetachEvent>* sender) override;  // 01

    bool RelinkMeshEdges();  // compared: 0x4cbce0

private:
    // The ends of two edges that belong together are less than 50 units apart.
    static constexpr float kMaxSquaredGap = 2500.0f;

    // Tells whether two edges lie on each other. Neighbours run along a shared edge in opposite directions.
    static bool EdgesMeet(const BSTSmartPointer<BSNavmesh>& a_navmeshA, const NavmeshEdge& a_edgeA, const BSTSmartPointer<BSNavmesh>& a_navmeshB, const NavmeshEdge& a_edgeB)
    {
        const NiPoint2 startA(*a_navmeshA->GetEdgeVertices(a_edgeA.triangle, a_edgeA.edge).first);
        const NiPoint2 endA(*a_navmeshA->GetEdgeVertices(a_edgeA.triangle, a_edgeA.edge).second);
        const NiPoint2 startB(*a_navmeshB->GetEdgeVertices(a_edgeB.triangle, a_edgeB.edge).first);
        const NiPoint2 endB(*a_navmeshB->GetEdgeVertices(a_edgeB.triangle, a_edgeB.edge).second);
        if (endA.GetSquaredDistance(startB) >= kMaxSquaredGap) {
            return false;
        }
        if (startA.GetSquaredDistance(endB) >= kMaxSquaredGap) {
            return false;
        }
        return true;
    }

    // Lets two edges lead to each other. The image also has this body on its own, at 0x4cde40.
    static bool LinkEdges(const BSTSmartPointer<BSNavmesh>& a_navmeshA, const NavmeshEdge& a_edgeA, const BSTSmartPointer<BSNavmesh>& a_navmeshB, const NavmeshEdge& a_edgeB)
    {
        BSNavmeshEdgeExtraInfo toB;
        toB.otherMeshID = a_edgeB.info->navMeshID;
        toB.triangle = a_edgeB.triangle;
        const unsigned short linkA = a_navmeshA->AddEdgeExtraInfo(toB);
        a_navmeshA->triangles[a_edgeA.triangle].LinkEdge(a_edgeA.edge, linkA);

        BSNavmeshEdgeExtraInfo toA;
        toA.otherMeshID = a_edgeA.info->navMeshID;
        toA.triangle = a_edgeA.triangle;
        const unsigned short linkB = a_navmeshB->AddEdgeExtraInfo(toA);
        a_navmeshB->triangles[a_edgeB.triangle].LinkEdge(a_edgeB.edge, linkB);
        return true;
    }

    unsigned char                unk008[0x1E8];      // 008
    BSTArray<ObstacleTaskData*> CurrentTasksA;      // 1F0
    unsigned long long               unk208;             // 208
    BSTArray<NavmeshEdge>       ChangedEdgeA;       // 210
    BSTArray<NavmeshTriangle>   UnloadedTriangleA;  // 228
};

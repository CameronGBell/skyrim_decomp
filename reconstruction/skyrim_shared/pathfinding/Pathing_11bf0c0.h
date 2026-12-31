// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations; sibling symbol map; momusdigital/f4_decomp and permitted sibling game code, in part through merged units).
// Code origin: declarations written from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::InitialSetup, InitialReserve, ConstructDefaultItems and DestructItems from the first sibling file below (CC0-1.0); BSTArray::Add, Clear, begin and end, and BSTArrayIterator, as in the merged bscore/BSTArray_3c39c0.h; BSTArray::ConstructItems as in the merged bscore/BSTArray_3def40.h; BSTSmartPointer and BSTSmartPointerIntrusiveRefCount as in the merged bscore/BSTSmartPointer_73cb60.h; BSFastNavmeshTriHandle::operator= as in the merged Pathing_11b9af0.h; NiPoint3 as in the merged gamebryo/nimain/NiPoint3_8fcd50.h; NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h. This file defines no NiPoint3 bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:133
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the merged bscore/BSTArray_3c39c0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:42 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_b_o2_mbstarrayheap-bstarray-nipoint3copy-nirefobject.cpp:135 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_f_o2.cpp:443 resembles BSTArray::QBuffer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411503c0.cpp:591 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_6_o2.cpp:457 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_c_f4_mbsscraparray-bstarrayheap-bstarray.cpp:431 resembles BSTArray::InitialReserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:276 resembles BSTArray::InitialSetup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:249 resembles BSTArray::SetAllocSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4_mbstarray.cpp:221 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:138 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140270000_0_o2.cpp:534 resembles BSTArray::ConstructDefaultItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427f0000_b_o2.cpp:90 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_9_f4.cpp:339 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403fcc20.cpp:89 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_9_f4.cpp:40 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:54 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:160 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_f4_mbstarray.cpp:110 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_f4_mbsintrusiverefcounted-bstarrayheap.cpp:50 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:213 resembles BSFastNavmeshTriHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:134 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_1_f4_mbstarrayheap-bstarray.cpp:133 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_c_f2_mbstarrayheap-nipoint3copy-nipoint3.cpp:266 resembles BSTArray::ConstructDefaultItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_6_o2.cpp:213 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_f_f4_mbstarray.cpp:80 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 has the same BSTArray::operator[] (MIT)
// Pathing: STANDIN EXE_RTTI; a partial view, its bases and other members are left out
// IPathSmootherRayCast, ITrianglePathSplitter, TrianglePathWaterAndLedgeSplitter, ISmoothingRayValidator, IPathingNodeGenerator, BSPathSmootherPOVSearch, AStarSearch, BSPathSmootherPOVNode, BSPathSmootherPOVLink, MovementMessageJump: STANDIN EXE_RTTI; partial views
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _size, BSTArrayHeapAllocator, BSScrapArrayAllocator, _allocator, _data, _capacity, BSTSmallArrayHeapAllocator, _local, BSTArray, ScrapHeap, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged array headers have no array with both a first size and an Add without a value
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged smart pointer headers read the two pointers in the other order when one is assigned to another
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTScatterTable.h
// ScatterTableEntry, pSentinel, pTable, unk00, unk08, unk20, a_addend, a_place: GUESS(low); the first three as in the merged bscore/BSTScatterTable.h
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::SetAllocSize: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray_3c39c0.h
// AddUninitialized, Add, QBuffer, QAllocSize, BSTArrayIterator, pCurrent: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_3c39c0.h
// InitialSetup, BSTArray::InitialReserve, BSTArray::SetAllocSize, ConstructDefaultItems, ConstructItems, DestructItems, Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the names only, inside the type information of a search over them
// BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, BSPathingLocation::triangle, flags, clientData, BSPathingCell, BSNavmeshInfo, BSNavmesh, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, BSPathingNode::location, actionAtNode, tangent, MovementMessage, BSVirtualPathingNode, BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, incompletePath, requestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24); the last two without the prefix the type has there
// GetLastNode, GetTypeID: GUESS(low); as in the merged BSPathingSolution_11c7090.h and unmapped/support/MovementMessageJump_121b360.h
// TrianglePathSegmentEnd, BSPathingNodeArray, AddNodes, SetActionAtNode, Function1238340, Function11bf0c0, kNotFound, _heap, _owner: GUESS(low)
// navMesh, triangle, edge, location, action, start, goal, triangles, edges, request, rayCast, validator, generator, segmentEdges, scratchData, firstPage, lastLink, lastPage, freePages, writePos, readPos, count, maxFitness, buckets, unk04, unk0C, unk2C, unk44, unk2E0, unk2E8, unk2F0: GUESS(low)
// segments, current, split, found, nodes, search, first, last, node, index, item, reserveSize, held, old, value, it, a_other, a_owner, a_item, a_functor, a_itemSize, a_allocSize, a_newSize, a_reserveSize, a_initialSize, a_freeMemory, a_index, a_current, a_action, a_nodes, a_edge, a_next, a_split, a_segment, a_validator, a_generator, a_goal, a_request, a_solution, a_rayCast, a_splitter, a_from, a_to, a_segmentEdges, a_triangles, a_edges, Node, State, Link, LinkCount, NodeCount: GUESS(low)
// a_capacity, a_count, a_newCapacity, a_ptr, a_rhs, a_start, i, result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFastNavmeshTriHandle, AStarNodeMap, ConnectedNodes, NodeHeap, SearchQueue, bIsRunningInTasklet, pBestNodeSoFar, pLastSearchedNode, pStartAStarNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarNode, AStarNodeHeap, AStarQueue: SYMBOLS(tesv-2013-map)
// GetMessageType, GetRayValidatorAndNodeGeneratorForSegment, ShouldSplit, TrianglePathSegment, TrianglePathSplitData: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

extern "C" long _InterlockedIncrement(long* a_addend);  // intrinsic: adds one across threads
extern "C" long _InterlockedDecrement(long* a_addend);  // intrinsic: takes one off across threads

// Builds an object in memory that is already there.
inline void* operator new(size_t, void* a_place) noexcept
{
    return a_place;
}

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingCell;
class BSPathingRequest;
class ScrapHeap;
struct BSPathSmootherPOVLink;
struct BSPathSmootherPOVNode;
struct IPathSmootherRayCast;
struct IPathingNodeGenerator;
struct ISmoothingRayValidator;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Counts the owners of an object.
// RULE-EXCEPTION: R1, the same as in bscore/BSIntrusiveRefCounted.h.
struct BSIntrusiveRefCounted
{
    unsigned int _refCount;  // 00
};

// One entry of a hash table. Its members are not used here.
template <class K, class V>
struct ScatterTableEntry;

// A map from K to V.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTHashMap_1200650.h.
template <class K, class V>
class BSTHashMap
{
public:
    unsigned long long       unk00;       // 00
    unsigned int             unk08;       // 08
    unsigned int             uiSize;      // 0C
    unsigned int             uiFree;      // 10
    unsigned int             uiLastFree;  // 14
    ScatterTableEntry<K, V>* pSentinel;   // 18
    unsigned long long       unk20;       // 20
    ScatterTableEntry<K, V>* pTable;      // 28
};
static_assert(sizeof(BSTHashMap<unsigned long long, void*>) == 0x30, "BSTHashMap size");

// The element count of an engine array and the steps of its growth that do not depend on the storage.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_num, unsigned int a_elemSize) = 0;  // 00
        virtual bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
            unsigned int a_backCopyCount, unsigned int a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;                                    // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    static constexpr unsigned int kNotFound = 0xFFFFFFFF;  // no index

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool         InitialReserve(IAllocatorFunctor& a_functor, unsigned int a_count, unsigned int a_itemSize);  // callee at 0xce09f0
    bool         SetAllocSize(const IAllocatorFunctor& a_functor, unsigned int a_allocSize, unsigned int a_newSize, unsigned int a_itemSize);  // callee at 0xce0c10
    unsigned int AddUninitialized(const IAllocatorFunctor& a_functor, unsigned int a_allocSize, unsigned int a_itemSize);  // callee at 0xce0a20

    unsigned int _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void*        _data;      // 00
    unsigned int _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*   _allocator;  // 00
    void*        _data;       // 08
    unsigned int _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The storage of a small array: room inside the object, or a heap block once the elements no longer fit.
template <unsigned int Bytes>
class BSTSmallArrayHeapAllocator
{
public:
    int _capacity;  // 00; negative while the elements are kept inside
    union
    {
        void*         _heap;          // 08
        unsigned char _local[Bytes];  // 08
    };
};

// Forwards the growth steps to one array's storage.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : _owner(a_owner) {}

    bool Allocate(unsigned int a_num, unsigned int a_elemSize) override;  // 00
    bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
        unsigned int a_backCopyCount, unsigned int a_elemSize) override;  // 01
    void Deallocate() override;                                            // 02

    Allocator* _owner;  // 08
};

// Walks the elements of an array.
template <class T>
class BSTArrayIterator
{
public:
    // Stands at the element; at nothing when it is null.
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}

    // The element it stands at.
    T& operator*() const { return *pCurrent; }

    // Steps to the next element.
    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }

    // Compares the places only.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;  // 00
};

// An engine array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Starts empty with room for a number of elements.
    explicit BSTArray(unsigned int a_capacity) { InitialReserve(a_capacity); }

    // Starts with a number of new elements and room for more.
    BSTArray(unsigned int a_reserveSize, unsigned int a_initialSize) { InitialSetup(a_reserveSize, a_initialSize); }

    // Destroys the elements and gives the storage back.
    ~BSTArray() { Clear(true); }

    // The storage and how many elements fit in it.
    T*           QBuffer() const { return static_cast<T*>(this->_data); }
    unsigned int QAllocSize() const { return this->_capacity; }

    // One element; the index is not checked.
    T&       operator[](unsigned int a_index) { return QBuffer()[a_index]; }
    const T& operator[](unsigned int a_index) const { return QBuffer()[a_index]; }

    // The ends of the array; both are null when it is empty.
    T* begin() const { return _size == 0 ? nullptr : QBuffer(); }
    T* end() const { return _size == 0 ? nullptr : QBuffer() + _size; }

    // Makes room for a number of elements in an array without storage; false when there is no memory.
    bool InitialReserve(unsigned int a_reserveSize)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        return BSTArrayBase::InitialReserve(functor, a_reserveSize, sizeof(T));
    }

    // Gives an array without storage its first elements and its room; it stays empty when there is no memory.
    bool InitialSetup(unsigned int a_reserveSize, unsigned int a_initialSize)
    {
        _size = 0;
        const bool result = InitialReserve(a_reserveSize > a_initialSize ? a_reserveSize : a_initialSize);
        if (result && a_initialSize) {
            ConstructDefaultItems(0, a_initialSize);
            _size = a_initialSize;
        }
        return result;
    }

    // Changes the room of the array; false when there is no memory.
    bool SetAllocSize(unsigned int a_newCapacity)
    {
        return BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(this), QAllocSize(), a_newCapacity, sizeof(T));
    }

    // Appends a new element; returns its index, or kNotFound when there is no room.
    unsigned int Add()
    {
        const unsigned int index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            ConstructDefaultItems(index, 1);
        }
        return index;
    }

    // Appends a copy of an element; returns its index, or kNotFound when there is no room.
    unsigned int Add(const T& a_item)
    {
        const unsigned int index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Destroys all elements; the storage goes too when that is asked for.
    void Clear(bool a_freeMemory)
    {
        if (QBuffer()) {
            DestructItems(0, _size);
            if (a_freeMemory) {
                Allocator::Deallocate();
            }
            _size = 0;
        }
    }

private:
    // Makes new elements in a run of empty places.
    void ConstructDefaultItems(unsigned int a_start, unsigned int a_count)
    {
        T* const items = QBuffer() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            new (items + i) T;
        }
    }

    // Makes copies of an element in a run of empty places.
    void ConstructItems(unsigned int a_start, unsigned int a_count, const T& a_item)
    {
        T* const items = QBuffer() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            new (items + i) T(a_item);
        }
    }

    // Destroys a run of elements.
    void DestructItems(unsigned int a_start, unsigned int a_count)
    {
        T* const items = QBuffer() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An array on the scratch heap.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Starts empty.
    BSScrapArray() {}

    // Starts with a number of new elements and room for more.
    BSScrapArray(unsigned int a_reserveSize, unsigned int a_initialSize) : BSTArray<T, BSScrapArrayAllocator>(a_reserveSize, a_initialSize) {}
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// How a smart pointer counts the holders of its object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds one holder.
    static void Acquire(T* a_ptr)
    {
        // the count is shared between threads
        _InterlockedIncrement(reinterpret_cast<long*>(&a_ptr->_refCount));
    }

    // Takes one holder off; the last one deletes the object.
    static void Release(T* a_ptr)
    {
        // the count is shared between threads
        if (_InterlockedDecrement(reinterpret_cast<long*>(&a_ptr->_refCount)) == 0) {
            delete a_ptr;
        }
    }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Holds nothing yet.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            RefManager<T>::Acquire(_ptr);
        }
    }

    // Gives the reference back.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held) {
            RefManager<T>::Release(held);
        }
    }

    // Shares the other pointer's object and gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const value = a_rhs._ptr;
        if (value != old) {
            if (value) {
                RefManager<T>::Acquire(value);
            }
            _ptr = value;
            if (old) {
                RefManager<T>::Release(old);
            }
        }
        return *this;
    }

    // Takes over another object and gives the old one back.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                RefManager<T>::Acquire(a_rhs);
            }
            _ptr = a_rhs;
            if (old) {
                RefManager<T>::Release(old);
            }
        }
        return *this;
    }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// A triangle of a navmesh; the gap after its number is only padding.
struct BSFastNavmeshTriHandle
{
    // Names no triangle yet.
    BSFastNavmeshTriHandle() {}

    // Copies member by member.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& a_rhs) : navMesh(a_rhs.navMesh), triangle(a_rhs.triangle) {}

    // Copies member by member.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& a_rhs)
    {
        navMesh = a_rhs.navMesh;
        triangle = a_rhs.triangle;
        return *this;
    }

    BSNavmesh*     navMesh;   // 00
    unsigned short triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriHandle triangle;  // 00
    int                    edge;      // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A point on a triangle.
struct BSFastNavmeshTriLocation
{
    // Starts at the origin of no triangle.
    BSFastNavmeshTriLocation() : location(0.0f, 0.0f, 0.0f) {}

    // Copies the triangle and the point.
    BSFastNavmeshTriLocation(const BSFastNavmeshTriLocation& a_rhs) : triangle(a_rhs.triangle), location(a_rhs.location) {}

    BSFastNavmeshTriHandle triangle;  // 00
    NiPoint3               location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// Something an actor does when it reaches a node, such as a jump.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();                         // 00
    virtual unsigned int GetMessageType() const = 0;  // 01; the other slots are left out
};

// The message that makes an actor jump. Partial view.
class MovementMessageJump : public MovementMessage
{
public:
    // Returns the number that identifies the message class.
    static unsigned int GetTypeID();  // callee at 0x121b360
};

// One end of a path segment: a place and what the mover does there.
struct TrianglePathSegmentEnd
{
    BSFastNavmeshTriLocation         location;  // 00
    BSTSmartPointer<MovementMessage> action;    // 20
};
static_assert(sizeof(TrianglePathSegmentEnd) == 0x28, "TrianglePathSegmentEnd size");

// Where a splitter ends one segment and begins the next.
struct TrianglePathSplitData
{
    TrianglePathSegmentEnd goal;   // 00
    TrianglePathSegmentEnd start;  // 28
};
static_assert(sizeof(TrianglePathSplitData) == 0x50, "TrianglePathSplitData size");

// A stretch of a triangle path that is smoothed on its own.
struct TrianglePathSegment
{
    TrianglePathSegmentEnd                 start;      // 00
    TrianglePathSegmentEnd                 goal;       // 28
    BSScrapArray<BSFastNavmeshTriLocation> triangles;  // 50
    BSScrapArray<BSFastNavmeshEdgeHandle>  edges;      // 70
};
static_assert(sizeof(TrianglePathSegment) == 0x90, "TrianglePathSegment size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3                       location;          // 00
    unsigned int                   unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    unsigned short                 triangle;          // 28
    unsigned char                  flags;             // 2A
    unsigned char                  clientData;        // 2B
    unsigned int                   unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
class BSPathingNode
{
public:
    BSPathingNode(const BSPathingNode& a_other);  // callee at 0x1203c80
    ~BSPathingNode();                             // callee at 0x1203e30

    // Changes what the mover does at the node.
    void SetActionAtNode(const BSTSmartPointer<MovementMessage>& a_action);  // callee at 0x1204030

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    unsigned int                     unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The steps of a path.
class BSPathingNodeArray : public BSTArray<BSPathingNode>
{
public:
    // Appends copies of all given steps; the array stays as it is when there is no memory.
    void AddNodes(const BSTArray<BSPathingNode, BSScrapArrayAllocator>& a_nodes)
    {
        const unsigned int newSize = _size + a_nodes._size;
        if (QAllocSize() >= newSize || SetAllocSize(newSize)) {
            for (BSTArrayIterator<const BSPathingNode> it = a_nodes.begin(), last = a_nodes.end(); it != last; ++it) {
                Add(*it);
            }
        }
    }
};
static_assert(sizeof(BSPathingNodeArray) == 0x18, "BSPathingNodeArray size");

// One step of the coarse path, before the navmeshes on the way are loaded.
struct BSVirtualPathingNode
{
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The path found for a request.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // The last step of the path, or null when there is none.
    // noexcept: the caller's exception data gives the calls no state of their own, and the merged body only reads the array
    BSPathingNode* GetLastNode() noexcept;  // callee at 0x11c7090

    unsigned int                                                                                 unk04;                        // 04
    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<2 * sizeof(BSVirtualPathingNode)>> virtualPathingNodes;          // 08
    int                                                                                          firstLoadedVirtualNodeIndex;  // 88
    int                                                                                          lastLoadedVirtualNodeIndex;   // 8C
    BSPathingNodeArray                                                                           currentPathingNodes;          // 90
    bool                                                                                         incompletePath;               // A8
    bool                                                                                         requestGoalUnused;            // A9
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// guess: splits a triangle path where the way of moving changes.
struct ITrianglePathSplitter
{
    virtual ~ITrianglePathSplitter();  // 00
    virtual bool ShouldSplit(const BSFastNavmeshTriLocation& a_current, const BSFastNavmeshEdgeHandle& a_edge, const BSFastNavmeshTriLocation& a_next,
        TrianglePathSplitData& a_split) = 0;  // 01
    virtual bool GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, BSTArray<BSPathingNode, BSScrapArrayAllocator>& a_nodes,
        ISmoothingRayValidator*& a_validator, IPathingNodeGenerator*& a_generator) = 0;  // 02
};

// The splitter for water and ledges. Partial view: its members are left out.
struct TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
};

// One node of a search. Its members are not used here.
template <class State, class Link>
class AStarNode;

// Hands out the nodes of a search from pages of NodeCount nodes.
template <class State, class Link, int NodeCount>
class AStarNodeHeap
{
public:
    void*                   firstPage;  // 00
    void**                  lastLink;   // 08
    void*                   lastPage;   // 10
    void*                   freePages;  // 18
    AStarNode<State, Link>* writePos;   // 20
    AStarNode<State, Link>* readPos;    // 28
    unsigned int            count;      // 30
};

// The nodes still to be visited, sorted into buckets by fitness.
template <class State, class Link>
class AStarQueue
{
public:
    float                   maxFitness;   // 00
    AStarNode<State, Link>* buckets[20];  // 08
};

// An A* search over states joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    virtual ~AStarSearch();  // 00; the other slots are left out

    AStarNodeHeap<State, Link, 512>                                        NodeHeap;             // 008
    BSTHashMap<unsigned long long, Node*>                                  AStarNodeMap;         // 040
    AStarQueue<State, Link>                                                SearchQueue;          // 070
    Node*                                                                  pBestNodeSoFar;       // 118
    Node*                                                                  pLastSearchedNode;    // 120
    Node*                                                                  pStartAStarNode;      // 128
    BSTArray<Node*, BSTSmallArrayHeapAllocator<LinkCount * sizeof(Node*)>> ConnectedNodes;       // 130
    bool                                                                   bIsRunningInTasklet;  // behind the array
};

// Searches for the smooth way through the triangles of a segment.
class BSPathSmootherPOVSearch : public AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>
{
public:
    BSPathSmootherPOVSearch(const BSPathingRequest& a_request, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges,
        const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges, IPathSmootherRayCast& a_rayCast,
        ISmoothingRayValidator* a_validator, IPathingNodeGenerator* a_generator);  // callee at 0x1237f50
    ~BSPathSmootherPOVSearch() override;                                          // 00; callee at 0x12381e0

    // guess: finds the way between two places and has the generator make its steps; false when there is none.
    bool Function1238340(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal);  // callee at 0x1238340

    const BSPathingRequest*                       request;         // 1A8
    BSFastNavmeshTriLocation                      start;           // 1B0
    BSFastNavmeshTriLocation                      goal;            // 1D0
    IPathSmootherRayCast*                         rayCast;         // 1F0
    ISmoothingRayValidator*                       validator;       // 1F8
    IPathingNodeGenerator*                        generator;       // 200
    const BSScrapArray<BSFastNavmeshTriLocation>* triangles;       // 208
    const BSScrapArray<BSFastNavmeshEdgeHandle>*  edges;           // 210
    BSScrapArray<BSFastNavmeshEdgeHandle>*        segmentEdges;    // 218
    BSScrapArray<void*>                           scratchData[6];  // 220
    void*                                         unk2E0;          // 2E0
    void*                                         unk2E8;          // 2E8
    void*                                         unk2F0;          // 2F0
};
static_assert(sizeof(BSPathSmootherPOVSearch) == 0x2F8, "BSPathSmootherPOVSearch size");

// The path search of the game.
class Pathing
{
public:
    // compared: 0x11bf0c0
    bool Function11bf0c0(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast,
        TrianglePathWaterAndLedgeSplitter& a_splitter, const NiPoint3& a_from, const NiPoint3& a_to, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges,
        const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);
};

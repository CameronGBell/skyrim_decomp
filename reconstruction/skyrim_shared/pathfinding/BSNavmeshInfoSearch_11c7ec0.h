// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling decompilation code, f4_decomp and, through merged units, fo4-private; fnv_decomp and f3_decomp for resemblances only; sibling symbol files for names only, tesv-2013-map and fo4-pdb; CrashLogger PDB names; community declarations; merged units of this project).
// Code origin: declarations from the pinned image listing, with the bodies named under Adapted bodies taken from the cited siblings and merged units; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AStarSearch::GetOrCreateAStarNode (both), DefaultConstructNodeHelper::DefaultConstructNodeHelper, DefaultConstructNodeHelper::Create, AStarQueue::RemoveNode, AStarNodeHeap::AllocateNode, AStarNode::AStarNode, ExtractValueFunctor::ExtractValueFunctor, ExtractValueFunctor::operator(), AStarNodeTable::GetAt and AStarNodeTable::SetAt from the sibling files below (CC0-1.0); AStarNodeTable::Search has the walk of BSTHashMap::Find in bscore/BSTHashMap_1200650.h; BSTArray::Add and BSTArray::ConstructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 and :427 (author-permission), through bscore/BSTArray_ce0a20.h; BSTScatterTable::GetNewEntry from fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (author-permission), through bscore/BSTScatterTableKernel_12b7770.h; BSTScatterTable::SetAtImpl and the other bodies of the array, table and point classes from bscore/BSTArray_ce0a20.h, bscore/BSTScatterTable.h and gamebryo/nimain/NiPoint3_8fcd50.h; BSTSmartPointer and BSTSmartPointerIntrusiveRefCount from bscore/BSTSmartPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_f5_mbstarray.cpp:197
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1236 (AStarSearch::GetOrCreateAStarNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1137 (ExtractValueFunctor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1192 (AStarQueue::RemoveNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1071 (AStarNodeHeap::AllocateNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:169 resembles AStarNode::AStarNode (found by the origin check; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:219 resembles DefaultConstructNodeHelper::Create (found by the origin check; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424fbb00.cpp:297 resembles AStarSearch::GetOrCreateAStarNode (found by the origin check; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_f2.cpp:165 (the members of BSNavmeshInfoSearch and AStarSearch)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_d_o2_mbstarray.cpp:226 (the name IsGoalNode)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:41 (the names of the BSPathingLockData slots)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_c_f4.cpp:87 (the names of the BSPathingDoor slots)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_1_f2_mnipoint3ops-nipoint3.cpp:48 resembles SquareRoot (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:110 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412fc050.cpp:83 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:278 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_f_f4_mbstarray.cpp:394 resembles BSTSmallArrayHeapAllocator::QBuffer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:158 resembles BSTArray::QItems (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_f_f4_mbstarray.cpp:80 resembles BSTArray::Add (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_e_o2.cpp:524 resembles BSTArray::ConstructItems (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT; found by the origin check; nothing was adapted from it)
// NiPoint3::Length resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 (MIT; found by the origin check; nothing was adapted from it)
// BSNavmeshInfoSearch, AStarSearch, BSPathingDoor, BSPathingLockData: EXE_RTTI
// GetNodeConnections, IsGoalNode, StartLocation, pStartMesh, GoalLocation, pGoalMesh, pActorLockData, DoorLockDisposition, bSameSpace, bReverseDoorLockCheck: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeHeap, SearchQueue, pBestNodeSoFar, pLastSearchedNode, pStartAStarNode, ConnectedNodes, bIsRunningInTasklet, GetOrCreateAStarNode, CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarNode, fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode, AStarNodeHeap, AllocateNode, Reserve, DefaultConstructNodeHelper, rHeap, Create, AStarQueue, RemoveNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarNodeTable::GetAt, AStarNodeTable::SetAt, AStarNodeTable::Search: GUESS(low); named as the members of the map class in the sibling file f4blk_140780000_3_o2.cpp
// AStarNodeMap, ExtractValueFunctor, rValueStore, CanTraverse, GetTypeCRC, DOOR_LOCK_DISPOSITION, CheckLocks, IgnoreLocks, PenalizeLocks, IgnoreAll, GetOtherSideDoor, GetThisSideDoorLoc, GetOtherSideDoorLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshInfo, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags, BSCompressedNavmeshBounds: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoMap, GetNavMeshInfoFixID, GetNavmeshInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots after the last one shown are left out
// IsDoorOpen, IsDoorClosed, IsDoorOpening, IsDoorClosing, Function4e1630, Function11b70b0: GUESS(low); named as in the merged PathingDoor_4e1950.h and BSPathingLocation.h
// AStarNodeTable, Connections, Slot01 to Slot11, unk0C, unk2C, GetAdjacentMesh, GetStartPoint, GetGoalPoint, MayUseLockedDoor, CanUseDoor, AddConnection, g_navmeshInfoMap31ecc58, g_lockedDoorCost20d3dc8, firstPage, lastLink, lastPage, freePages, writePos, readPos, count, maxFitness, buckets: GUESS(low)
// BSTArray, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; as in bscore/BSTArray_ce0a20.h
// BSTArray::Add, BSTArrayBase::AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSTArray_ce0a20.h
// BSTArray::ConstructItems: SYMBOLS(tesv-2013-map); as in bscore/BSTArray_ce0a20.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::QItems, kNoIndex, Functor, iSize, iAllocSize, bLocal, cLocal, pBuffer, pAllocator: GUESS(low); as in bscore/BSTArray_ce0a20.h
// NiPoint3, NiPoint3::operator-, NiPoint3::Length, BSTHashMap, SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointerIntrusiveRefCount, Acquire, Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSTSmartPointer_194880.h
// BSIntrusiveRefCounted: EXE_RTTI STANDIN
// BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, Rehash: SYMBOLS(tesv-2013-map) STANDIN
// GetNewEntry, EntryType, Key, Value, pNext, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSTScatterTable.h
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb); as in bscore/BSTScatterTable.h
// CRC32Calculator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// SquareRoot: GUESS(low)
// ScatterTableEntry, HashOf, Table, pSentinel, pTable, unk00, unk18: GUESS(low); as in bscore/BSTScatterTable.h
#pragma once
#include "BSTSmartPointerIntrusiveRefCount_68e150.h"


extern "C" float sqrtf(float a_value);                // C runtime
extern "C" void* memcpy(void* a_to, const void* a_from, size_t a_size);  // C runtime

// The square root of a float, as the C++ library's own overload has it.
inline float SquareRoot(float a_value)
{
    return sqrtf(a_value);
}

// Builds an object in memory that is already there.
inline void* operator new(size_t, void* a_place) noexcept
{
    return a_place;
}

struct BSCompressedNavmeshBounds;
class BSNavmesh;
class BSPathingCell;
class BSPathingDoor;

// A point or a direction in the world.
// RULE-EXCEPTION: R1, partial view; the whole class is in gamebryo/nimain/NiPoint3_8fcd50.h.
struct NiPoint3
{
    // Leaves the three floats unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float Length() const { return SquareRoot(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Counts the owners of an object.
// RULE-EXCEPTION: R1, the same as in bscore/BSIntrusiveRefCounted.h.
struct BSIntrusiveRefCounted
{
    unsigned int _refCount;  // 00
};

// Keeps a counted object alive while it is held.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTSmartPointer_194880.h.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer : public RefManager<T>
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { RefManager<T>::Acquire(a_rhs._ptr); }
    ~BSTSmartPointer() { RefManager<T>::Release(_ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            _ptr = RefManager<T>::Acquire(a_rhs._ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<BSPathingDoor>) == 0x8, "BSTSmartPointer size");

// The number of elements of an array, and the work that does not depend on the type of the elements.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTArray_ce0a20.h.
class BSTArrayBase
{
public:
    // The index that stands for "none".
    static constexpr unsigned int kNoIndex = 0xFFFFFFFF;

    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_count, unsigned int a_itemSize) const = 0;  // 00
        virtual bool Reallocate(unsigned int a_newCount, unsigned int a_frontCount, unsigned int a_shift, unsigned int a_backCount,
            unsigned int a_itemSize) const = 0;   // 01
        virtual void Deallocate() const = 0;  // 02
        virtual ~IAllocatorFunctor() {}       // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Counts one more element, which is not built yet, and returns its index; kNoIndex without memory.
    unsigned int AddUninitialized(const IAllocatorFunctor& a_allocator, unsigned int a_allocSize, unsigned int a_itemSize);  // callee at 0xce0a20

    unsigned int iSize;  // 00
};

// Inline storage of Size bytes, or a heap block when the elements do not fit.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTArray_ce0a20.h.
template <size_t Size>
class BSTSmallArrayHeapAllocator
{
public:
    void* QBuffer() const { return bLocal ? const_cast<char*>(cLocal) : pBuffer; }

    // How many elements fit.
    unsigned int QAllocSize() const { return iAllocSize; }

    unsigned int iAllocSize : 31;  // 00
    unsigned int bLocal : 1;       // 00; the elements are in the inline storage
    union
    {
        void* pBuffer;
        char  cLocal[Size];
    };  // 08
};

// Forwards the calls of the shared work to one storage.
// RULE-EXCEPTION: R1, the same as in bscore/BSTArray_ce0a20.h.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}  // 03

    bool Allocate(unsigned int a_count, unsigned int a_itemSize) const override;  // 00
    bool Reallocate(unsigned int a_newCount, unsigned int a_frontCount, unsigned int a_shift, unsigned int a_backCount,
        unsigned int a_itemSize) const override;  // 01
    void Deallocate() const override;         // 02

    A* pAllocator;  // 08
};

// An array of T in the storage A.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTArray_ce0a20.h.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<A>;

    T* QItems() { return static_cast<T*>(this->QBuffer()); }

    // Appends a copy of a_item; returns its index, or kNoIndex without memory.
    unsigned int Add(const T& a_item)
    {
        const unsigned int index = this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Builds copies of a_item in raw storage.
    void ConstructItems(unsigned int a_start, unsigned int a_count, const T& a_item)
    {
        T* item = QItems() + a_start;
        for (unsigned int i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }
};

// The engine's checksum functions.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTScatterTable.h.
class CRC32Calculator
{
public:
    // Stores the checksum of the number in a_crc.
    static void SizeOf64(unsigned int& a_crc, unsigned long long a_data);  // callee at 0xce25f0
};

// One place of a table that maps keys to values. It is free while pNext is null.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTScatterTable.h.
template <class K, class V>
struct ScatterTableEntry
{
    ScatterTableEntry(ScatterTableEntry* a_next, const K& a_key, const V& a_value) : Key(a_key), Value(a_value), pNext(a_next) {}

    K                  Key;    // 00
    V                  Value;  // 08
    ScatterTableEntry* pNext;  // 10
};

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// A chained hash table with keys of eight bytes. The hash of a key picks an entry, and the last entry of a chain points to pSentinel.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTScatterTable.h.
template <class K, class V>
class BSTScatterTable
{
public:
    using EntryType = ScatterTableEntry<K, V>;

    // Stores the value under the key; the table grows until there is a place. Always true. The last argument is not read.
    template <class F>
    bool SetAtImpl(const K& a_key, const V& a_value, F& a_previousValue)
    {
        const unsigned int hash = HashOf(a_key);
        for (;;) {
            if (EntryType* const entries = pTable) {
                EntryType* entry = &entries[hash & (uiSize - 1)];
                if (!entry->pNext) {
                    new (entry) EntryType(pSentinel, a_key, a_value);
                    --uiFree;
                    return true;
                }
                EntryType* cur = entry;
                do {
                    if (cur->Key == a_key) {
                        cur->Value = a_value;
                        return true;
                    }
                    cur = cur->pNext;
                } while (cur != pSentinel);
                if (EntryType* const freeEntry = GetNewEntry(entries)) {
                    EntryType* ideal = &entries[HashOf(entry->Key) & (uiSize - 1)];
                    if (entry == ideal) {
                        new (freeEntry) EntryType(entry->pNext, a_key, a_value);
                        entry->pNext = freeEntry;
                    } else {
                        // The entry here belongs to another chain: move it to the free place and point its chain there.
                        while (ideal->pNext != entry) {
                            ideal = ideal->pNext;
                        }
                        memcpy(freeEntry, entry, sizeof(EntryType));
                        ideal->pNext = freeEntry;
                        new (entry) EntryType(pSentinel, a_key, a_value);
                    }
                    return true;
                }
            }
            Rehash();
        }
    }

    // Finds a free place from the end of the table down; null when the table is full.
    EntryType* GetNewEntry(EntryType* a_table)
    {
        EntryType*         entry = nullptr;
        const unsigned int freeCount = uiFree;
        if (freeCount) {
            const unsigned int mask = uiSize - 1;
            do {
                uiLastFree = (uiLastFree - 1) & mask;
                EntryType* const candidate = &a_table[uiLastFree];
                if (!candidate->pNext) {
                    entry = candidate;
                }
            } while (!entry);
            uiFree = freeCount - 1;
        }
        return entry;
    }

    // Moves the entries to a larger block.
    void Rehash();

    // The hash of a key.
    static unsigned int HashOf(const K& a_key)
    {
        unsigned int hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        return hash;
    }

    unsigned int       unk00;       // 00
    unsigned int       uiSize;      // 04
    unsigned int       uiFree;      // 08
    unsigned int       uiLastFree;  // 0C
    EntryType*         pSentinel;   // 10
    unsigned long long unk18;       // 18
    EntryType*         pTable;      // 20
};

// A map: eight bytes of its own, then the table.
// RULE-EXCEPTION: R1, partial view; the whole class is in bscore/BSTHashMap_1200650.h.
template <class K, class V>
class BSTHashMap
{
public:
    using Table = BSTScatterTable<K, V>;
    using EntryType = typename Table::EntryType;

    unsigned long long unk00;  // 00
    Table              table;  // 08
};
static_assert(sizeof(BSTHashMap<unsigned long long, void*>) == 0x30, "BSTHashMap size");

// What is known of a navigation mesh that may not be loaded.
// RULE-EXCEPTION: R1, the class in BSPathingLocation.h comes with another array and smart pointer class than the ones used here.
class BSNavmeshInfo
{
public:
    // The number of a neighbour, or 0 past the last one.
    unsigned int GetAdjacentMesh(unsigned short a_index) const
    {
        return adjacentMeshesArray && a_index < adjacentMeshCount ? adjacentMeshesArray[a_index] : 0;
    }

    unsigned int                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    unsigned int*                  adjacentMeshesArray;  // 18
    unsigned short                   connectedDoorCount;   // 20
    unsigned short                   adjacentMeshCount;    // 22
    float                           preferredPercent;     // 24
    BSNavmesh*                      navMesh;              // 28
    BSCompressedNavmeshBounds*      bounds;               // 30
    BSPathingCell*                  pathingCell;          // 38
    unsigned short                   preferredStartIndex;  // 40, the neighbours from here on are preferred
    unsigned char                    uiFlags;              // 42
};
static_assert(sizeof(BSNavmeshInfo) == 0x48, "BSNavmeshInfo size");

// A place on a navigation mesh.
// RULE-EXCEPTION: R1, the class in BSPathingLocation.h comes with another array and smart pointer class than the ones used here.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    // guess: works out the navmesh and the triangle when they are not known yet; false when there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

    NiPoint3       location;          // 00
    unsigned int  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    unsigned short  triangle;          // 28
    unsigned char   flags;             // 2A
    unsigned char   clientData;        // 2B
    unsigned int  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The base of the doors that paths can lead through.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();                                                           // 00
    virtual void Slot01() = 0;                                                          // 01
    virtual void Slot02() = 0;                                                          // 02
    virtual void Slot03() = 0;                                                          // 03
    virtual void Slot04() = 0;                                                          // 04
    virtual void Slot05() = 0;                                                          // 05
    virtual bool IsDoorOpen() = 0;                                                      // 06
    virtual bool IsDoorClosed() = 0;                                                    // 07
    virtual bool IsDoorOpening() = 0;                                                   // 08
    virtual bool IsDoorClosing() = 0;                                                   // 09
    virtual bool GetThisSideDoorLoc(BSPathingLocation& a_location) = 0;                 // 0A
    virtual bool GetOtherSideDoorLoc(BSPathingLocation& a_location) = 0;                // 0B
    virtual bool Function4e1630(unsigned int* a_out) = 0;                              // 0C
    virtual void Slot0D() = 0;                                                          // 0D
    virtual void Slot0E() = 0;                                                          // 0E
    virtual bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor) = 0;  // 0F
    virtual void Slot10() = 0;                                                          // 10
    virtual void Slot11() = 0;                                                          // 11
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// Knows which locked doors an actor can open.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();                                                                       // 00
    virtual unsigned int GetTypeCRC() const = 0;                                                       // 01
    // The slots of the two overloads run against the order of declaration.
    virtual bool CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door) const = 0;                   // 03
    virtual bool CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door, float& a_cost) const = 0;  // 02
};
static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData size");

namespace BSPathing
{
    // How a search treats locked doors.
    enum DOOR_LOCK_DISPOSITION : int
    {
        CheckLocks,     // a door the actor cannot open is no way
        IgnoreLocks,    // locks do not matter
        PenalizeLocks,  // a door the actor cannot open costs more
        IgnoreAll
    };
}

// The navmesh infos of the running game.
// RULE-EXCEPTION: R1, the class in BSNavmeshInfoMap_11eff00.h comes with another array class than the one used here.
class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();                                         // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(unsigned int a_id) = 0;  // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(unsigned int a_id) = 0;       // 02
};

extern BSNavmeshInfoMap* g_navmeshInfoMap31ecc58;  // pointer at 0x31ecc58
extern float             g_lockedDoorCost20d3dc8;  // data at 0x20d3dc8

// One node of a search: a state and the link that leads to it.
template <class State, class Link>
class AStarNode
{
public:
    // Starts outside every list; the search fills in the state and the key.
    AStarNode() : fCost(0.0f), fHeuristic(0.0f), ParentLink(), pParentAStarNode(nullptr), ppPrevNode(nullptr), pNextNode(nullptr) {}

    float         fCost;             // 00
    float         fHeuristic;        // 04
    State         NodeData;          // 08
    Link          ParentLink;        // 10
    unsigned long long iKey;              // 18
    AStarNode*    pParentAStarNode;  // 20
    AStarNode**   ppPrevNode;        // 28, the pointer that leads to this node
    AStarNode*    pNextNode;         // 30
};
static_assert(sizeof(AStarNode<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor>>) == 0x38, "AStarNode size");

// Hands out the nodes of a search from pages of NodeCount nodes.
template <class State, class Link, int NodeCount>
class AStarNodeHeap
{
public:
    using Node = AStarNode<State, Link>;

    // Makes an empty node.
    Node* AllocateNode() { return new (Reserve()) Node(); }

    // Gives room for one more node.
    void* Reserve();  // callee at 0x11ca220

    void*         firstPage;  // 00
    void**        lastLink;   // 08
    void*         lastPage;   // 10
    void*         freePages;  // 18
    Node*         writePos;   // 20
    Node*         readPos;    // 28
    unsigned int count;      // 30
};

// Makes nodes whose state is set afterwards.
template <class State, class Link>
struct DefaultConstructNodeHelper
{
    explicit DefaultConstructNodeHelper(AStarNodeHeap<State, Link, 512>& a_heap) : rHeap(a_heap) {}

    AStarNode<State, Link>* Create() const { return rHeap.AllocateNode(); }

    AStarNodeHeap<State, Link, 512>& rHeap;  // 00
};

// Finds the node of a key.
template <class Node>
class AStarNodeTable : public BSTHashMap<unsigned long long, Node*>
{
public:
    using Base = BSTHashMap<unsigned long long, Node*>;
    using Table = typename Base::Table;
    using EntryType = typename Base::EntryType;

    // Takes over the value that a search finds.
    struct ExtractValueFunctor
    {
        explicit ExtractValueFunctor(Node*& a_store) : rValueStore(a_store) {}

        void operator()(Node* const& a_value) { rValueStore = a_value; }

        Node*& rValueStore;  // 00
    };

    // Hands the value of a key to the functor; false when the key is not in the table.
    template <class Functor>
    static bool Search(const Table& a_table, const unsigned long long& a_key, Functor& a_functor)
    {
        const unsigned int hash = Table::HashOf(a_key);
        if (a_table.pTable) {
            const EntryType* entry = &a_table.pTable[hash & (a_table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_functor(entry->Value);
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != a_table.pSentinel);
            }
        }
        return false;
    }

    // Copies out the node of a key; false when the key has none.
    bool GetAt(const unsigned long long& a_key, Node*& a_node) const
    {
        ExtractValueFunctor extract(a_node);
        return Search(this->table, a_key, extract);
    }

    // Stores the node of a key.
    bool SetAt(const unsigned long long& a_key, Node* const& a_node)
    {
        NoOpPreviousValueFunctor previousValue;
        return this->table.SetAtImpl(a_key, a_node, previousValue);  // callee at 0x11c8f90
    }
};

// The nodes still to be visited, sorted into buckets by fitness.
template <class State, class Link>
class AStarQueue
{
public:
    using Node = AStarNode<State, Link>;

    // Takes a node out of its bucket; does nothing for one that is in none.
    void RemoveNode(Node* a_node)
    {
        if (a_node->ppPrevNode) {
            *a_node->ppPrevNode = a_node->pNextNode;
        }
        if (a_node->pNextNode) {
            a_node->pNextNode->ppPrevNode = a_node->ppPrevNode;
        }
        a_node->ppPrevNode = nullptr;
        a_node->pNextNode = nullptr;
    }

    float maxFitness;   // 00
    Node* buckets[20];  // 08
};

// What became of a state that was offered to a search.
enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,
    ASTAR_MUST_SET_LINKDATA,
    ASTAR_OLD_COST_IS_BETTER
};

// An A* search over states joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;
    using Connections = BSTArray<Node*, BSTSmallArrayHeapAllocator<sizeof(Node*) * LinkCount>>;

    virtual ~AStarSearch();                                                           // 00
    virtual bool GetNodeConnections(const Node* a_node, Connections& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) = 0;                                  // 02

    // Finds the node of a key, or has the helper make one. A known node that the new cost improves leaves the queue.
    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(unsigned long long a_key, float a_cost, const Helper& a_helper, Node*& a_node)
    {
        if (AStarNodeMap.GetAt(a_key, a_node)) {
            const float oldCost = a_node->fCost;
            if (oldCost <= a_cost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }
        a_node = a_helper.Create();
        a_node->iKey = a_key;
        a_node->fCost = a_cost;
        AStarNodeMap.SetAt(a_key, a_node);
        return ASTAR_CREATED_NEW_NODE;
    }

    // The same with nodes that start out empty.
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(unsigned long long a_key, float a_cost, Node*& a_node)
    {
        DefaultConstructNodeHelper<State, Link> helper(NodeHeap);
        return GetOrCreateAStarNode(a_key, a_cost, helper, a_node);
    }

    AStarNodeHeap<State, Link, 512> NodeHeap;             // 008
    AStarNodeTable<Node>            AStarNodeMap;         // 040
    AStarQueue<State, Link>         SearchQueue;          // 070
    Node*                           pBestNodeSoFar;       // 118
    Node*                           pLastSearchedNode;    // 120
    Node*                           pStartAStarNode;      // 128
    Connections                     ConnectedNodes;       // 130
    bool                            bIsRunningInTasklet;  // 1F0
};

// Searches a way over whole navmeshes and the doors between them.
// RULE-EXCEPTION: R1, the merged views of this class leave out the base and the members that the compared function reads.
class BSNavmeshInfoSearch : public AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor>, 22>
{
public:
    ~BSNavmeshInfoSearch() override;                                               // 00
    bool GetNodeConnections(const Node* a_node, Connections& a_nodes) override;  // 01; compared: 0x11c7ec0
    bool IsGoalNode(const Node* a_node) override;                                  // 02

private:
    // Where the way enters a navmesh: the exact start for the first one.
    const NiPoint3& GetStartPoint(const BSNavmeshInfo* a_mesh) const { return a_mesh == pStartMesh ? StartLocation : a_mesh->approxLocation; }

    // Where the way leaves a navmesh: the exact goal for the last one.
    const NiPoint3& GetGoalPoint(const BSNavmeshInfo* a_mesh) const { return a_mesh == pGoalMesh ? GoalLocation : a_mesh->approxLocation; }

    // Says whether a door that the actor cannot open may still be used, and what it costs.
    bool MayUseLockedDoor(float& a_cost) const
    {
        switch (DoorLockDisposition) {
        case BSPathing::CheckLocks:
            return false;
        case BSPathing::IgnoreLocks:
            return true;
        case BSPathing::PenalizeLocks:
            a_cost = g_lockedDoorCost20d3dc8;
            break;
        }
        return true;
    }

    // Says whether the way may lead through a door, and what the door adds to the cost.
    bool CanUseDoor(const BSTSmartPointer<BSPathingDoor>& a_door, float& a_cost) const
    {
        if (!pActorLockData->CanTraverse(a_door) && !MayUseLockedDoor(a_cost)) {
            return false;
        }
        return pActorLockData->CanTraverse(a_door, a_cost);
    }

    // Adds a navmesh that can be reached to the connections, unless a way at no higher cost is known.
    void AddConnection(const BSNavmeshInfo* a_mesh, float a_cost, const NiPoint3& a_from, const BSTSmartPointer<BSPathingDoor>& a_door,
        Connections& a_nodes)
    {
        Node* node;
        switch (GetOrCreateAStarNode(reinterpret_cast<unsigned long long>(a_mesh), a_cost, node)) {
        case ASTAR_CREATED_NEW_NODE:
            node->NodeData = a_mesh;
            if (bSameSpace) {
                node->fHeuristic = (GoalLocation - a_from).Length() * 0.1f;
            } else {
                node->fHeuristic = 1.0f;
            }
            // fall through: a new node needs its link too
        case ASTAR_MUST_SET_LINKDATA:
            node->ParentLink = a_door;
            a_nodes.Add(node);
            break;
        case ASTAR_OLD_COST_IS_BETTER:
            break;
        }
    }

    NiPoint3                         StartLocation;          // 1F8
    const BSNavmeshInfo*             pStartMesh;             // 208
    NiPoint3                         GoalLocation;           // 210
    const BSNavmeshInfo*             pGoalMesh;              // 220
    BSPathingLockData*               pActorLockData;         // 228
    BSPathing::DOOR_LOCK_DISPOSITION DoorLockDisposition;    // 230
    bool                             bSameSpace;             // 234
    bool                             bReverseDoorLockCheck;  // 235
};
static_assert(sizeof(BSNavmeshInfoSearch) == 0x238, "BSNavmeshInfoSearch size");

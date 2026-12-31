// Source exposure: mixed (community declarations; sibling names and bodies, through merged units; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: original declarations from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveKey, from the peer NavMeshObstacleManager_4ceea0.h (added in this PR), which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957 (CC0-1.0); BSTArrayIterator, QItemPtr, QBegin, QEnd, IndexOf and RemoveFast, from the peer bscore/BSTArray_ce0980.h, which credits src/f4staging/f4blk_140180000_4_f4.cpp:623 and f4blk_141410000_e_f4_mbstarray.cpp:277 there (CC0-1.0), here as free functions; AddUnchecked, from the peer NavMeshObstacleManager_4cdfb0.h; NiRefObject::IncRefCount and DecRefCount, from the peer gamebryo/nimain/NiRefObject_435d30.h, and the NiRefObject constructor, from the peer gamebryo/nimain/NiRefObject_263330.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:503 resembles BSNavmeshReferenceObstacleArray::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:681 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:683 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, NavMesh, BSNavmesh, TESForm, TESChildCell, TESObjectREFR, NiAVObject, NiRefObject, bhkRigidBody, CellAttachDetachEvent: EXE_RTTI STANDIN; partial views, only what the compared code uses is declared
// NavMeshObstacleManager::ProcessClosedDoors, ObstacleA, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the peer world/NavMeshObstacleManager_4c9920.h and NavMeshObstacleManager_4ceea0.h
// BSTArrayIterator, m_pItem, aOther, QItemPtr, QBegin, QEnd, auiIndex, RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject::AddNavmeshObstaclesRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); only named
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount, TESForm::formID, TESForm::GetFormID, TESObjectREFR::Get3D2, TESWorldSpace, bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h; BSTHashMap, BSTScatterTable, BSTScatterTable::CalcHash, NoOpPreviousValueFunctor: from bscore/BSTHashMap_3dad50.h; BSTEventSink: from bscore/BSTEventSink.h; MemoryManager: from bscore/MemoryManager.h; NiPointer: from gamebryo/nimain/NiPointer_1ff8e0.h; labelled there
// g_refObjectCount331c620: GUESS(low); as in the merged gamebryo/nimain/NiRefObject_263330.h
// GetTaskData4ce6f0, AddOperation4d5680, FindNavMeshes4d42d0, GetInfo11deea0, HashKeyce2570, MoveItemsce0980: GUESS(low); the number is an address
// ObstacleOperationType4cd4f0, kAddClosedDoor: GUESS(low); the value is from the image, the meaning from where it is used
// rigidBody: GUESS(low); as in the peer NavMeshObstacleManager_4ceea0.h (added in this PR). The sibling names the table that has it as key after a collision object
// InsertValue, RemoveKey, AddUnchecked, IndexOf, RebuildObstacles, ObstaclePointer, ReferenceArrayPointer, ReferenceMap, ObstacleMap, BSNavmeshReferenceObstacleArray::formID, navmeshInfos, inWorldSpace, hash, entry, previous, next, index, tail, moved: GUESS(low)
// aPos, a_map, a_key, a_value, a_out, a_array, a_item, a_items, a_to, a_from, a_count, a_elemSize, a_itemSize, a_info, a_obstacle, a_obstacles, a_operation, a_navmeshes, a_inWorldSpace, a_ref, a_size: GUESS(low)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, NiRefObject::unk0C, unk08, unk10, unk14, unk18, unk20, unkB8: GUESS(low); placeholders, purpose unknown
// ClosedDoorMap, OpenDoorMap, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, TESObjectREFR::GetWorldSpace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#include "bscore/BSScrapArray.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"

struct BSNavmeshInfo;
struct CellAttachDetachEvent;
class BSNavmeshReferenceObstacleArray;
class TESWorldSpace;
class bhkRigidBody;
class bhkNiCollisionObject;

// How many counted objects are alive.
extern long g_refObjectCount331c620;  // data at 0x331c620

// An object that counts its holders and deletes itself after the last.
class NiRefObject
{
public:
    // Nobody holds the new object yet.
    NiRefObject() : _refCount(0)
    {
        // atomic: the total is shared between threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one holder.
    void IncRefCount()
    {
        // atomic: the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one holder; the last one deletes the object.
    void DecRefCount()
    {
        // atomic: the count is shared between threads
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject
{
public:
    // Collects the obstacles of this object and of everything below it.
    bool AddNavmeshObstaclesRecursive(NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles, bool a_inWorldSpace);  // callee at 0x4cf2c0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // The number that names the form.
    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
};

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
};

// A navigation mesh as a game form.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// One obstacle, with the body it is made from and the navigation meshes it is cut into.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint64_t            unk10;         // 10
    NiPointer<bhkRigidBody>  rigidBody;     // 18
    std::uint8_t             unk20[0x80];   // 20
    BSTArray<BSNavmeshInfo*> navmeshInfos;  // A0
    void*                    unkB8;         // B8
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");
static_assert(offsetof(BSNavmeshObstacleData, navmeshInfos) == 0xA0, "BSNavmeshObstacleData::navmeshInfos offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

using ObstaclePointer = NiPointer<BSNavmeshObstacleData>;

// The obstacles that one placed object makes.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    // Belongs to no reference at first.
    BSNavmeshReferenceObstacleArray() { formID = 0; }
    ~BSNavmeshReferenceObstacleArray() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t             formID;     // 10
    std::uint32_t             unk14;      // 14
    BSTArray<ObstaclePointer> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");
static_assert(sizeof(BSNavmeshReferenceObstacleArray) == 0x30, "BSNavmeshReferenceObstacleArray size");

using ReferenceArrayPointer = NiPointer<BSNavmeshReferenceObstacleArray>;

// Hashes a number into the out word.
void HashKeyce2570(std::uint32_t& a_out, std::uint32_t a_key);  // callee at 0xce2570

// Form IDs are hashed as 32-bit numbers.
template <>
inline std::uint32_t BSTScatterTable<std::uint32_t, ReferenceArrayPointer>::CalcHash(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKeyce2570(hash, a_key);
    return hash;
}

// Stores a value under the key, in place of the one that was there.
template <class K, class V>
inline void InsertValue(BSTScatterTable<K, V>& a_map, const K& a_key, const V& a_value)
{
    NoOpPreviousValueFunctor previous;
    a_map.SetAtImpl(a_key, a_value, previous);
}

// Takes the key's entry out and keeps its chain whole. False when the key is not in the table.
template <class K, class V>
inline bool RemoveKey(BSTHashMap<K, V>& a_map, const K& a_key)
{
    using Entry = typename BSTHashMap<K, V>::Entry;

    const std::uint32_t hash = a_map.CalcHash(a_key);
    if (a_map._entries) {
        Entry* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (entry->next) {
            Entry* previous = nullptr;
            do {
                if (entry->first == a_key) {
                    Entry* const next = entry->next;
                    if (next == a_map._sentinel) {
                        if (previous) {
                            previous->next = a_map._sentinel;
                        }
                        a_map.DestructEntry(entry);
                    } else {
                        // The next entry of the chain moves into the place that became free.
                        a_map.DestructEntry(entry);
                        memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                        next->next = nullptr;
                    }
                    ++a_map._free;
                    return true;
                }
                previous = entry;
                entry = entry->next;
            } while (entry != a_map._sentinel);
        }
    }
    return false;
}

// What is to be done with an obstacle on a navigation mesh.
enum ObstacleOperationType4cd4f0 : std::uint32_t
{
    kAddClosedDoor = 0x30
};

// The changes queued for one navigation mesh.
class ObstacleTaskData
{
public:
    void AddOperation4d5680(ObstaclePointer& a_obstacle, ObstacleOperationType4cd4f0 a_operation);  // callee at 0x4d5680
};

// Collects the navigation meshes that the bounds of an obstacle touch.
void FindNavMeshes4d42d0(ObstaclePointer& a_obstacle, BSScrapArray<BSTSmartPointer<NavMesh>>& a_navmeshes);  // callee at 0x4d42d0

// Appends a copy of an element. NOTE: unlike BSTArray::Add it does not test the index, so running out of memory is not handled.
template <class T>
inline void AddUnchecked(BSTArray<T>& a_array, const T& a_item)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, sizeof(T));
    new (a_array.data() + index) T(a_item);
}

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element, or at nothing.
    explicit BSTArrayIterator(T* a_item) : m_pItem(a_item) {}

    // Points where the other one points.
    BSTArrayIterator(const BSTArrayIterator& aOther) : m_pItem(aOther.m_pItem) {}

    ~BSTArrayIterator() {}

    // True until both point at the same element.
    bool operator!=(const BSTArrayIterator& aOther) const { return m_pItem != aOther.m_pItem; }

    // The element pointed at.
    T& operator*() const { return *m_pItem; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++m_pItem;
        return *this;
    }

    T* m_pItem;  // 00
};

// The position of an element, or of nothing for an empty array.
template <class T>
inline BSTArrayIterator<T> QItemPtr(const BSTArray<T>& a_array, std::uint32_t auiIndex)
{
    if (a_array.size() == 0) {
        return BSTArrayIterator<T>(nullptr);
    }
    return BSTArrayIterator<T>(a_array.data() + auiIndex);
}

// The first position.
template <class T>
inline BSTArrayIterator<T> QBegin(const BSTArray<T>& a_array)
{
    return QItemPtr(a_array, 0);
}

// The position after the last element.
template <class T>
inline BSTArrayIterator<T> QEnd(const BSTArray<T>& a_array)
{
    return QItemPtr(a_array, a_array.size());
}

// The index of the element at a position.
template <class T>
inline std::uint32_t IndexOf(const BSTArray<T>& a_array, BSTArrayIterator<T> aPos)
{
    return static_cast<std::uint32_t>(aPos.m_pItem - a_array.data());
}

// Moves elements within the block of an array.
void MoveItemsce0980(BSTArrayBase* a_array, void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

// Removes elements by moving the last ones into the gap; returns the position of the gap.
template <class T>
inline BSTArrayIterator<T> RemoveFast(BSTArray<T>& a_array, BSTArrayIterator<T> aPos, std::uint32_t a_count)
{
    const std::uint32_t index = IndexOf(a_array, aPos);
    const std::uint32_t tail = a_array.size() - index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    MoveItemsce0980(&a_array, a_array.data(), index, a_array.size() - moved, moved, sizeof(T));
    a_array._size -= a_count;
    return QItemPtr(a_array, index);
}

// Empties the obstacle array of a reference and, if its model is loaded, collects the obstacles from that again.
inline bool RebuildObstacles(const TESObjectREFR* a_ref, ReferenceArrayPointer& a_obstacles)
{
    a_obstacles->ObstacleA.clear(true);
    if (a_ref->Get3D2()) {
        const bool inWorldSpace = a_ref->GetWorldSpace() != nullptr;
        return a_ref->Get3D2()->AddNavmeshObstaclesRecursive(a_obstacles, inWorldSpace);
    }
    return false;
}

// Keeps the obstacles that placed objects make on the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    using ReferenceMap = BSTHashMap<std::uint32_t, ReferenceArrayPointer>;
    using ObstacleMap = BSTHashMap<bhkRigidBody*, ObstaclePointer>;

    ~NavMeshObstacleManager() override;

    void ProcessClosedDoors();  // compared: 0x4cd4f0

    ObstacleTaskData* GetTaskData4ce6f0(BSNavmeshInfo* a_info);  // callee at 0x4ce6f0

    std::uint64_t                         unk08;                         // 008
    ReferenceMap                          FormIDMap;                     // 010
    BSTArray<TESObjectREFR*>              QueuedRefsToAddA;              // 040
    BSTArray<std::uint32_t>               QueuedRefsToRemoveA;           // 058
    BSTArray<ObstaclePointer>             ObstaclesUpdateA;              // 070
    BSTArray<const bhkNiCollisionObject*> ObstaclesToAddToUpdateA;       // 088
    BSTArray<const bhkNiCollisionObject*> ObstaclesToRemoveFromUpdateA;  // 0A0
    ObstacleMap                           ColObjToObstacleMap;           // 0B8
    BSTArray<TESObjectREFR*>              QueuedClosedDoorA;             // 0E8
    BSTArray<std::uint32_t>               QueuedOpenDoorA;               // 100
    BSTArray<std::uint32_t>               QueuedRemovedDoorA;            // 118
    ReferenceMap                          OpenDoorMap;                   // 130
    ReferenceMap                          ClosedDoorMap;                 // 160
};
static_assert(offsetof(NavMeshObstacleManager, QueuedClosedDoorA) == 0xE8, "NavMeshObstacleManager::QueuedClosedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, OpenDoorMap) == 0x130, "NavMeshObstacleManager::OpenDoorMap offset");
static_assert(offsetof(NavMeshObstacleManager, ClosedDoorMap) == 0x160, "NavMeshObstacleManager::ClosedDoorMap offset");

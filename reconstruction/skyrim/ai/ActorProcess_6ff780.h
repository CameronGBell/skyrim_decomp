// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the Fallout 4 sibling through merged headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArrayIterator6ff780 follows BSTArrayIterator of the merged bscore/BSTArray_ce0980.h, OrderedArray6ff780::GetIterator its BSTArray::QItemPtr; OrderedArray6ff780::Destroy, Clear and RemoveAt follow the merged skyrim/ai/BGSPackageDataNameMap44caa0.h; CountedPointer6ff780 follows NiPointer of the merged skyrim/ai/ActorProcess_6ff550.h; IsHandleValid6ff780 has the handle test of the merged skyrim_shared/refs/BSPointerHandleLookup.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (QItemPtr and BSTArrayIterator, through bscore/BSTArray_ce0980.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator, through bscore/BSTArray_ce0980.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorProcess, ActorKnowledge, DetectionState, HighProcessData, NiRefObject: EXE_RTTI STANDIN; partial views
// ActorKnowledge::owner, ActorKnowledge::target, ActorKnowledge::factionFightReaction, ActorKnowledge::shouldAttackTargetTimeStamp, ActorKnowledge::detectionState: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiAVObject, TESObjectREFR, TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESObjectCELL, TESObjectREFR::Get3D2, Actor, PlayerCharacter, ActorHandle, ProcessLists, ProcessLists::runDetection, ProcessLists::highActorHandles, HighProcessData::knowledgeArray, HighProcessData::knowledgeLock, DetectionState::level: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, Get3D2 is virtual slot 0x70
// ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high: CRASHLOGGER_PDB(59818@2026.10.24); as in the layout of AIProcess there, the community name of this class
// ActorProcess::UpdateKnowledge6ff780, ActorProcess::Function6ffa90, ActorKnowledge::ClearDetectionState, NiRefObject::refCount, DetectionState::timeStamp: GUESS(low)
// KnowledgeEntry, KnowledgeEntry::formID, KnowledgeEntry::knowledge, ActorPtr, ActorHandleValue6ff780, IsHandleValid6ff780, kIndexMask, kAgeMask, kInUseBit, kIndexShift, index, age, entry: GUESS(low)
// CountedPointer6ff780, CountedPointer6ff780::get, CountedPointer6ff780::Acquire, CountedPointer6ff780::ptr, ArrayIterator6ff780, ArrayIterator6ff780::item: STANDIN GUESS(low)
// OrderedArray6ff780, Iterator, Items, Size, GetIterator, Begin, End, IndexOf, Destroy, Clear, RemoveAt, Erase, OrderedArray6ff780::data, OrderedArray6ff780::capacity, OrderedArray6ff780::size: STANDIN GUESS(low); the engine's growable array
// g_processLists219e570, g_actor31df300, g_player3230778, g_clock324430c, g_detectionStateLifetime209f098, SlotNN, unkNN, a_* parameter names: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h; BSTEventSink: from bscore/BSTEventSink.h; IAnimationGraphManagerHolder: from gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h; ExtraDataList: from skyrim_shared/extradata/ExtraDataList_2ff700.h; TESForm: from skyrim_shared/forms/TESForm_2e1810.h; OBJ_REFR, NiPoint3: from skyrim_shared/refs/OBJ_REFR_2e1810.h; labelled there
// Unlockce0980: from bscore/Unlockce0980.h; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, HandleEntry, g_handleTable: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/Unlockce0980.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class NiAVObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// A placed object. The virtual functions after the last one used here are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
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

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// A copy of an actor's handle. The community handle type has a destructor, which the shared one leaves out.
struct ActorHandleValue6ff780 : ActorHandle
{
    ActorHandleValue6ff780(const ActorHandle& a_rhs) { handle = a_rhs.handle; }
    ActorHandleValue6ff780(const ActorHandleValue6ff780& a_rhs) { handle = a_rhs.handle; }
    ~ActorHandleValue6ff780() {}
};

// Tells whether a handle still names an object, without taking a reference to it.
inline bool IsHandleValid6ff780(ActorHandleValue6ff780 a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t index = a_handle.handle & kIndexMask;
    const std::uint32_t age = a_handle.handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    if ((entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == age) {
        return (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index;
    }
    return false;
}

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A reference-counting pointer that can be copied, which the shared NiPointer cannot.
template <class T>
class CountedPointer6ff780
{
public:
    CountedPointer6ff780(const CountedPointer6ff780& a_rhs) : ptr(Acquire(a_rhs.ptr)) {}

    ~CountedPointer6ff780()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Adds a reference and passes the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

// The result of one detection check of an actor against another.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;      // 10
    std::uint8_t unk14[4];   // 14
    float        unk18;      // 18
    NiPoint3     unk1C;      // 1C
    float        unk28;      // 28
    NiPoint3     unk2C;      // 2C
    float        timeStamp;  // 38
    NiPoint3     unk3C;      // 3C
};
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");
static_assert(offsetof(DetectionState, timeStamp) == 0x38, "DetectionState::timeStamp offset");

// Partial view of what one actor knows about another; the listeners after these members are left out.
class ActorKnowledge : public NiRefObject
{
public:
    void ClearDetectionState();  // callee at 0x7c4090

    ActorHandle                          owner;                        // 10
    ActorHandle                          target;                       // 14
    std::uint32_t                        factionFightReaction;         // 18
    float                                shouldAttackTargetTimeStamp;  // 1C
    CountedPointer6ff780<DetectionState> detectionState;               // 20
};
static_assert(offsetof(ActorKnowledge, target) == 0x14, "ActorKnowledge::target offset");
static_assert(offsetof(ActorKnowledge, detectionState) == 0x20, "ActorKnowledge::detectionState offset");

struct KnowledgeEntry
{
    std::uint32_t                        formID;     // 00
    CountedPointer6ff780<ActorKnowledge> knowledge;  // 08
};
static_assert(sizeof(KnowledgeEntry) == 0x10, "KnowledgeEntry size");

// A position in an array.
template <class T>
class ArrayIterator6ff780
{
public:
    explicit ArrayIterator6ff780(T* a_item) : item(a_item) {}
    ArrayIterator6ff780(const ArrayIterator6ff780& a_rhs) : item(a_rhs.item) {}
    ~ArrayIterator6ff780() {}

    bool operator!=(const ArrayIterator6ff780& a_rhs) const { return item != a_rhs.item; }
    T*   operator->() const { return item; }

    ArrayIterator6ff780& operator++()
    {
        ++item;
        return *this;
    }

    T* item;  // 00
};

// The growable array of the engine; it keeps the order of its entries when one is taken out.
template <class T>
class OrderedArray6ff780
{
public:
    using Iterator = ArrayIterator6ff780<T>;

    T*            Items() const { return static_cast<T*>(data); }
    std::uint32_t Size() const { return size; }
    T&            operator[](std::uint32_t a_index) const { return Items()[a_index]; }

    // The place of an entry; an empty array has none.
    Iterator GetIterator(std::uint32_t a_index) const
    {
        if (size == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items() + a_index);
    }

    Iterator      Begin() const { return GetIterator(0); }
    Iterator      End() const { return GetIterator(size); }
    std::uint32_t IndexOf(Iterator a_where) const { return static_cast<std::uint32_t>(a_where.item - Items()); }

    // Destroys a number of entries.
    static void Destroy(T* a_entries, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_entries[i].~T();
        }
    }

    // Destroys all entries and keeps the block.
    void Clear()
    {
        if (data) {
            Destroy(Items(), size);
            size = 0;
        }
    }

    // Destroys an entry and closes the gap; the last entry leaves an empty array.
    void RemoveAt(std::uint32_t a_index)
    {
        if (size == 1) {
            Clear();
        } else {
            Destroy(&Items()[a_index], 1);
            Unlockce0980::Functionce0980(&size, data, a_index, a_index + 1, size - a_index - 1, sizeof(T));
            --size;
        }
    }

    // Takes an entry out and gives the place of the one that followed it.
    Iterator Erase(Iterator a_where)
    {
        const std::uint32_t index = IndexOf(a_where);
        RemoveAt(index);
        return GetIterator(index);
    }

private:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(OrderedArray6ff780<KnowledgeEntry>) == 0x18, "OrderedArray6ff780 size");

// Partial view; the lists and timers around the knowledge are left out.
struct HighProcessData
{
    std::uint8_t                       unk000[0x220];   // 000
    OrderedArray6ff780<KnowledgeEntry> knowledgeArray;  // 220
    BSReadWriteLock                    knowledgeLock;   // 238
};
static_assert(offsetof(HighProcessData, knowledgeArray) == 0x220, "HighProcessData::knowledgeArray offset");
static_assert(offsetof(HighProcessData, knowledgeLock) == 0x238, "HighProcessData::knowledgeLock offset");

class ProcessLists
{
public:
    std::uint8_t                    unk00;             // 00
    bool                            runDetection;      // 01
    std::uint8_t                    unk02[0x2E];       // 02
    OrderedArray6ff780<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern ProcessLists*    g_processLists219e570;              // rva: 0x219e570
extern Actor*           g_actor31df300;                     // rva: 0x31df300; presumably the player
extern PlayerCharacter* g_player3230778;                    // rva: 0x3230778
extern float            g_clock324430c;                     // rva: 0x324430c
extern float            g_detectionStateLifetime209f098;    // rva: 0x209f098

class ActorProcess
{
public:
    // Refreshes what the actor knows about the actors around it and drops what is out of date.
    void UpdateKnowledge6ff780(Actor* a_actor);  // compared: 0x6ff780

    void Function6ffa90(Actor* a_actor, Actor* a_target);  // callee at 0x6ffa90

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");

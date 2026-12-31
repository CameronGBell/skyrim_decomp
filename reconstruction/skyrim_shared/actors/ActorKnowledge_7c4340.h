// Source exposure: mixed (a sibling decompilation; 2013 map symbol names, through a solved unit; CrashLogger PDB names; community headers; run-time type information; the pinned image listing).
// Code origin: adapted from the sibling and community bodies named under Adapted bodies, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorKnowledge::UpdateDetectionListeners, BSTArray::begin, BSTArray::end, BSTArray::GetIndex, BSTArray::RemoveAt, BSTArrayIterator::operator++ and ActorKnowledge::QFlag from the sibling file below; BSTArray::Remove and BSTArray::Clear follow the solved unit unmapped/support/FreeFunction_202ba0.h; NiRefObject::DecRefCount and the NiPointer members have the community and sibling form
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarrayheap.cpp:319 (adapted: the bodies above; read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarrayheap.cpp:248 (adapted: ActorKnowledge::QFlag; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:212 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dd0000_0_f4.cpp:144 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c93000.cpp:157 resembles BSTArray::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:241 resembles BSTArray::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_8_o2.cpp:559 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:267 resembles BSTArray::Items (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ab0000_0_o2.cpp:374 resembles BSTArray::GetIndex (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorKnowledge, DetectionState, DetectionListener, NiRefObject: EXE_RTTI
// owner, target, factionFightReaction, shouldAttackTargetTimeStamp, detectionState, listeners, flags, detectionQueuedTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::UpdateDetectionListeners, ActorKnowledge::QFlag, FLAGS, INVALID, AITimeStamp, fTimeStamp, DetectionUpdated, DetectionListenerAdded, DetectionListenerRemoved, DETECTION_PRIORITY and its enumerators: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArray::begin, BSTArray::end, BSTArray::GetIndex, BSTArray::RemoveAt, BSTArray::Remove, BSTArrayIterator, pCurrent, PriorityThresholds, fMinThreshold, fMaxThreshold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject::DecRefCount, NiRefObject::IncRefCount, NiRefObject::DeleteThis, _refCount, NiPointer, _ptr, BSTArrayBase, BSTArrayHeapAllocator, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::MoveItems, BSTArray::DestructItems, BSTArray::Clear: SYMBOLS(tesv-2013-map); by way of unmapped/support/FreeFunction_202ba0.h
// ActorKnowledge::QueueDetection, BSTArray::Items, g_thresholds20B8AB8, g_clock324430c, kDetectionMemoryContext, unk0C, a_*: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

extern float g_clock324430c;  // rva: 0x324430c, the current AI time

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Owners on several threads take references at the same time.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // The thread that drops the final reference destroys the object.
    void DecRefCount()
    {
        // Owners on several threads release references at the same time.
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: declared volatile in the community NiRefObject; shared between threads through interlocked operations
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object) :
        _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_other)
    {
        T* object = a_other._ptr;
        if (object) {
            object->IncRefCount();
        }
        _ptr = object;
    }

    ~NiPointer()
    {
        T* object = _ptr;
        if (object) {
            object->DecRefCount();
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// A position in an array; null in an empty one.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_current) :
        pCurrent(a_current)
    {
    }

    BSTArrayIterator(const BSTArrayIterator& a_other) :
        pCurrent(a_other.pCurrent)
    {
    }

    ~BSTArrayIterator() {}

    bool operator!=(BSTArrayIterator a_other) const { return pCurrent != a_other.pCurrent; }
    T& operator*() const { return *pCurrent; }

    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }

    T* pCurrent;  // 00
};

// The storage of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    // Moves a run of elements inside the storage.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArrayIterator<T> begin() const { return BSTArrayIterator<T>(_size == 0 ? nullptr : Items()); }
    BSTArrayIterator<T> end() const { return BSTArrayIterator<T>(_size == 0 ? nullptr : Items() + _size); }

    // Removes one element, keeps the order of the rest and returns the position of the element that followed.
    BSTArrayIterator<T> RemoveAt(BSTArrayIterator<T> a_where)
    {
        const std::uint32_t index = GetIndex(a_where);
        Remove(index, 1);
        if (_size == 0) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(Items() + index);
    }

    // Removes a run of elements and closes the gap.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (_size == a_count) {
            Clear();
        } else {
            DestructItems(a_index, a_count);
            const std::uint32_t following = _size - a_index - a_count;
            MoveItems(_data, a_index, a_index + a_count, following, sizeof(T));
            _size -= a_count;
        }
    }

    // Destroys all elements; the storage is kept.
    void Clear()
    {
        if (_data) {
            DestructItems(0, _size);
            _size = 0;
        }
    }

private:
    T* Items() const { return static_cast<T*>(_data); }

    std::uint32_t GetIndex(BSTArrayIterator<T> a_where) const
    {
        return static_cast<std::uint32_t>(a_where.pCurrent - Items());
    }

    void DestructItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* items = Items() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }
};

enum DETECTION_PRIORITY
{
    DETECTION_PRIORITY_NONE = 0,
    DETECTION_PRIORITY_VERY_LOW = 1,
    DETECTION_PRIORITY_LOW = 2,
    DETECTION_PRIORITY_NORMAL = 3,
    DETECTION_PRIORITY_HIGH = 4,
    DETECTION_PRIORITY_CRITICAL = 5,
    DETECTION_PRIORITY_COUNT = 6
};

// A moment on the AI clock.
class AITimeStamp
{
public:
    // The moment that lies a delay after the current time.
    explicit AITimeStamp(float a_delay) :
        fTimeStamp(a_delay + g_clock324430c)
    {
    }

    float fTimeStamp;  // 00
};

// The shortest and longest wait before a detection pass of one priority.
struct PriorityThresholds
{
    float fMinThreshold;  // 00
    float fMaxThreshold;  // 04
};

extern const PriorityThresholds g_thresholds20B8AB8[DETECTION_PRIORITY_COUNT];  // rva: 0x20b8ab8

class ActorKnowledge;
class DetectionState;

// Someone who follows how one actor detects another.
class DetectionListener : public NiRefObject
{
public:
    // Returns how urgently the listener wants the next result, or none when it has no further interest.
    virtual DETECTION_PRIORITY DetectionUpdated(ActorKnowledge* a_knowledge) = 0;  // 02
    virtual void DetectionListenerAdded(ActorKnowledge* a_knowledge);             // 03
    virtual void DetectionListenerRemoved(ActorKnowledge* a_knowledge);           // 04
};

// The allocation context detection work is charged to.
constexpr std::uint32_t kDetectionMemoryContext = 0x73;

// What one actor knows about another.
class ActorKnowledge : public NiRefObject
{
public:
    enum FLAGS
    {
        INVALID = 1
    };

    bool QFlag(FLAGS a_flag) const { return (flags & a_flag) != 0; }

    void UpdateDetectionListeners();  // compared: 0x7c4340

    void QueueDetection(AITimeStamp a_queuedAt);  // callee at 0x7c4580

    std::uint32_t                          owner;                        // 10
    std::uint32_t                          target;                       // 14
    std::uint32_t                          factionFightReaction;         // 18
    float                                  shouldAttackTargetTimeStamp;  // 1C
    DetectionState*                        detectionState;               // 20
    BSTArray<NiPointer<DetectionListener>> listeners;                    // 28
    std::uint32_t                          flags;                        // 40
    float                                  detectionQueuedTimeStamp;     // 44
};
static_assert(offsetof(ActorKnowledge, listeners) == 0x28, "listeners offset");
static_assert(offsetof(ActorKnowledge, flags) == 0x40, "flags offset");
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");

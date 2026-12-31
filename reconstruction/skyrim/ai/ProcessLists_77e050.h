// Source exposure: mixed (community declarations; sibling sources through the included and merged headers; the pinned image listing).
// Code origin: the compared body is original, from the pinned image listing; the smart pointer, its count and RemoveFast are adapted through merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSIntrusiveRefCounted::IncRef and DecRef, atomic_ref and the BSTSmartPointer constructor and get, as in the merged bscore/BSScrapArray.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the BSTSmartPointer destructor, as in bscore/BSTSmartPointer.h; RemoveFast, from the merged bscore/BSTArray_4c9920.h, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes to RemoveFast: the removed elements are destroyed first, and the merged member MoveItems moves the others
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, by way of bscore/BSTArray_4c9920.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, _ptr, IncRef, DecRef, get, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// atomic_ref, myRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the operators are written out here
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// ProcessLists, SyncQueueObj, packageLocationsQueueLock, initAnimPositionQueue, syncPositionQueue, unk0C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ProcessLists::RemoveFinishedSyncs, SyncQueueObj::Unk01, unk000, _target, a_target, a_array, a_index, a_count, tail, moved: GUESS(low); the community header has Unk_01 without a result
// The owner: the callers pass the object at 0x219e570, which merged units name as ProcessLists.
#pragma once

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/BSTArray_ce0980.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Counts up and down atomically on a number that lives elsewhere. Partial view.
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
    long IncRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return ++myRefCount;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return --myRefCount;
    }

    long _refCount;  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference of its own to the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // The plain pointer.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// Takes elements out of the array; elements from its end move into the gap.
// It works on an index. The member of the same name in bscore/BSTArray_ce0980.h goes through iterators and gives other code here.
template <class T>
inline void RemoveFast(BSTArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_array[a_index + i].~T();
    }
    a_array.MoveItems(a_array.data(), a_index, a_array.size() - moved, moved, sizeof(T));
    a_array._size -= a_count;
}

// An entry of the queue. guess: its second virtual function gives 1 as long as it is to stay.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();         // 00
    virtual std::uint32_t Unk01();  // 01

    std::uint32_t unk0C;  // 0C
};

// Keeps the lists of the active characters. Partial view.
class ProcessLists
{
public:
    void RemoveFinishedSyncs();  // compared: 0x77e050

    std::uint8_t                           unk000[0x198];              // 000
    BSSpinLock                             packageLocationsQueueLock;  // 198
    BSTArray<std::uint32_t>                initAnimPositionQueue;      // 1A0, of actor handles
    BSTArray<BSTSmartPointer<SyncQueueObj>> syncPositionQueue;          // 1B8
};
static_assert(offsetof(ProcessLists, packageLocationsQueueLock) == 0x198, "ProcessLists::packageLocationsQueueLock");
static_assert(offsetof(ProcessLists, syncPositionQueue) == 0x1B8, "ProcessLists::syncPositionQueue");

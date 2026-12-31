// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallPointerArray550c40, Data, heap, Clear, Free, size, capacity, unk04, local, unk14, CachedAnimation550c40, ReleaseUser, AddReference, RemoveReference, unk08, pending, userCount, AnimationPointer550c40, object, AnimationArray550c40, AnimationCache550c40, ResetAll, Prune, unk00, items, lock, Slot00 and the other numbered slots: GUESS(low) STANDIN
// Types from the included project headers are labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"

// An array that keeps one pointer in place before it needs a heap block.
class SmallPointerArray550c40
{
public:
    void* Data() { return capacity < 0 ? static_cast<void*>(&local) : heap; }

    // Drops the elements and the heap block.
    void Clear()
    {
        if (Data()) {
            Free();
            size = 0;
        }
    }

    void Free();  // callee at 0xce2900

    std::int32_t  capacity;  // 00; negative while the element is kept in place
    std::uint32_t unk04;     // 04
    union
    {
        void* heap;
        void* local;
    };                       // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(SmallPointerArray550c40) == 0x18, "SmallPointerArray550c40 size");

// One cached animation object.
class CachedAnimation550c40
{
public:
    virtual ~CachedAnimation550c40();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void ReleaseUser();        // 07

    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770

    std::uint64_t           unk08[14];  // 08
    SmallPointerArray550c40 pending;    // 78
    std::uint32_t           userCount;  // 90
};
static_assert(offsetof(CachedAnimation550c40, pending) == 0x78, "CachedAnimation550c40::pending offset");
static_assert(offsetof(CachedAnimation550c40, userCount) == 0x90, "CachedAnimation550c40::userCount offset");

// Holds one reference to a cached animation.
class AnimationPointer550c40
{
public:
    AnimationPointer550c40(const AnimationPointer550c40& a_other)
    {
        if (a_other.object) {
            a_other.object->AddReference();
        }
        object = a_other.object;
    }
    ~AnimationPointer550c40()
    {
        if (object) {
            object->RemoveReference();
        }
    }
    CachedAnimation550c40* operator->() const { return object; }

    CachedAnimation550c40* object;  // 00
};

// The cached animations.
using AnimationArray550c40 = BSTArray<AnimationPointer550c40, BSTArrayHeapAllocator>;

class AnimationCache550c40
{
public:
    void ResetAll();  // compared: 0x550c40
    void Prune();     // callee at 0x54fe30

    std::uint64_t        unk00;  // 00
    AnimationArray550c40 items;  // 08
    BSReadWriteLock      lock;   // 20
};
static_assert(offsetof(AnimationCache550c40, items) == 0x08, "AnimationCache550c40::items offset");
static_assert(offsetof(AnimationCache550c40, lock) == 0x20, "AnimationCache550c40::lock offset");

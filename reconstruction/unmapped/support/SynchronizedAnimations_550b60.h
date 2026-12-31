// Source exposure: mixed (run-time type information of the image; community headers; sibling code and symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance: EXE_RTTI STANDIN; declared again because the merged BGSSynchronizedAnimationInstance_54d4c0.h has no virtual functions
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayIterator: from bscore/BSTArray_ce0a20.h, labelled there; BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// SynchronizedAnimations, RemoveReference, SaveGame, InstancePointer5504b0, InstanceArray5504b0, Stop, instance, instances, lock, guard, it, unk00, a_buffer, a_other, Slot01 to Slot06: GUESS(low)
// BGSSaveGameBuffer, SaveDataEndian: from skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h, labelled there
// count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h"

// An animation that several references play together. Partial view: the slots after 07 and the members are left out.
class BGSSynchronizedAnimationInstance : public hkReferencedObject
{
public:
    ~BGSSynchronizedAnimationInstance() override;  // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Stop();                           // 07; guess: called when a reference leaves

    void SaveGame(BGSSaveGameBuffer* a_buffer);     // callee at 0x54dd10
};

// Holds one reference to an instance.
class InstancePointer5504b0
{
public:
    InstancePointer5504b0(const InstancePointer5504b0& a_other)
    {
        if (a_other.instance) {
            a_other.instance->AddReference();
        }
        instance = a_other.instance;
    }

    ~InstancePointer5504b0()
    {
        if (instance) {
            instance->RemoveReference();
        }
    }

    BGSSynchronizedAnimationInstance* operator->() const { return instance; }

private:
    BGSSynchronizedAnimationInstance* instance;  // 00
};

// The instances of a list.
using InstanceArray5504b0 = BSTArray<InstancePointer5504b0, BSTArrayHeapAllocator>;

// A list of synchronized animations with a lock.
class SynchronizedAnimations
{
public:
    // Writes the number of animations and each of them.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x550b60

    std::uint64_t       unk00;      // 00
    InstanceArray5504b0 instances;  // 08
    BSReadWriteLock     lock;       // 20
};
static_assert(offsetof(SynchronizedAnimations, lock) == 0x20, "SynchronizedAnimations::lock offset");

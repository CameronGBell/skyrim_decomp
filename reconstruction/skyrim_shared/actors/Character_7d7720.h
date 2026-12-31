// Source exposure: mixed (community headers; the pinned image listing; CommonLibSSE-NG declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, BSTSmartPointer::get, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::QueryMovementInterface7d7720, MovementControllerNPC::QueryInterface7d7720, MovementInterface7d7720, MovementInterfaceId7d7720, g_movementInterfaceId324f0b0, Slot01, Slot02: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Actor::QMovementControllerNPC: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <intrin.h>

class MovementInterface7d7720;
struct MovementInterfaceId7d7720;

// The identifier the queried movement interface is registered under.
extern MovementInterfaceId7d7720 g_movementInterfaceId324f0b0;

// An intrusive use count, shared across threads and changed only atomically.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef()
    {
        // Atomic increment: the use count is shared across threads.
        // volatile: the interlocked intrinsic takes a volatile long pointer; the member itself is not volatile.
        return static_cast<std::uint32_t>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    std::uint32_t DecRef()
    {
        // Atomic decrement: the use count is shared across threads.
        // volatile: the interlocked intrinsic takes a volatile long pointer; the member itself is not volatile.
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    // 00
    std::uint32_t _refCount;
};

class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();
    virtual void Slot01();
    virtual void Slot02();
    // slot 3: the interface registered under the identifier, or null
    virtual MovementInterface7d7720* QueryInterface7d7720(MovementInterfaceId7d7720* id);
};

// The reference policy of BSTSmartPointer: takes and drops a use through the counted base.
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(BSIntrusiveRefCounted* object) { object->IncRef(); }

    static bool Release(BSIntrusiveRefCounted* object) { return object->DecRef() == 0; }
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) :
        pointer(other.pointer)
    {
        if (pointer) {
            // take a reference; the count is changed atomically
            BSTSmartPointerIntrusiveRefCount::Acquire(pointer);
        }
    }

    ~BSTSmartPointer()
    {
        // drop the reference; the count is changed atomically
        if (pointer && BSTSmartPointerIntrusiveRefCount::Release(pointer)) {
            delete pointer;
        }
    }

    T* get() const { return pointer; }

    // 00
    T* pointer;
};

class Character : public Actor
{
public:
    MovementInterface7d7720* QueryMovementInterface7d7720();
};

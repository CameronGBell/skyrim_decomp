// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6af0f0, Actor::Function6d32c0, Actor::GetProcessValue, Actor::refObject, Actor::unk00, Actor::unk30, ActorProcess::Function723330, ActorRef, ActorRef::ptr, HandleRefObject, HandleRefObject::DeleteThis, HandleRefObject::DecRefCount, HandleRefObject::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class HandleRefObject
{
public:
    virtual ~HandleRefObject();
    virtual void DeleteThis();

    // Decrements the low 10-bit reference count and deletes this object when it reaches zero.
    void DecRefCount()
    {
        // Atomic reference-count decrement using the low ten count bits.
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: required by _InterlockedExchangeAdd intrinsic signature
    volatile long refCount;
};
static_assert(offsetof(HandleRefObject, refCount) == 0x8, "HandleRefObject::refCount offset");

class ActorProcess
{
public:
    // Queries the float property from the actor process.
    float Function723330();
};

class Actor;

// Scoped smart pointer releasing an Actor reference on destruction.
struct ActorRef
{
    inline ~ActorRef();

    Actor* ptr = nullptr;
};

class Actor
{
public:
    // Resolves an alternate actor (such as a mount) into a_out if applicable.
    bool Function6d32c0(Actor** a_out);

    // Returns the float property from this actor's process, or zero when no process is active.
    inline float GetProcessValue() const
    {
        if (currentProcess) {
            return currentProcess->Function723330();
        }
        return 0.0f;
    }

    // Queries the float property from the mount's process if mounted, or from this actor's process.
    float Function6af0f0();

    std::uint8_t    unk00[0x20];
    HandleRefObject refObject;
    std::uint8_t    unk30[0xC8];
    ActorProcess*   currentProcess;
};
static_assert(offsetof(Actor, refObject) == 0x20, "Actor::refObject offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Releases the held Actor reference when non-null.
inline ActorRef::~ActorRef()
{
    if (ptr) {
        ptr->refObject.DecRefCount();
    }
}

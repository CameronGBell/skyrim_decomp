// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::PutActorOnMountQuick, PutActorOnMountQuick, IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, BSHandleRefObject, DeleteThis, DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMountInteraction: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorBase_6d3050, NiPointer_6d3050, MountInteraction_6d3050, InteractionPtr_6d3050, PutOnMount, unk00: GUESS(low) STANDIN
// unk08, GetMount, refCount, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Decrements the reference count and deletes the object if the masked count reaches zero.
    void DecRefCount()
    {
        // Atomically decrement the intrusive handle reference count.
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;  // 08
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "refCount offset mismatch");

class ActorBase_6d3050
{
public:
    virtual ~ActorBase_6d3050();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_6d3050) == 0x20, "ActorBase_6d3050 size mismatch");

class Actor;

struct NiPointer_6d3050
{
    // Initializes a null smart pointer.
    NiPointer_6d3050()
        : ptr(nullptr)
    {
    }

    // Releases the referenced actor on destruction.
    ~NiPointer_6d3050();

    Actor* ptr;  // 00
};

class MountInteraction_6d3050
{
public:
    virtual ~MountInteraction_6d3050();

    void GetMount(NiPointer_6d3050& a_out) const;

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;  // 08
};
static_assert(offsetof(MountInteraction_6d3050, refCount) == 0x08, "refCount offset mismatch");

struct InteractionPtr_6d3050
{
    // Initializes a null smart pointer.
    InteractionPtr_6d3050()
        : ptr(nullptr)
    {
    }

    // Releases the referenced interaction on destruction.
    ~InteractionPtr_6d3050()
    {
        MountInteraction_6d3050* p = ptr;
        // Atomically decrement the intrusive reference count.
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            delete p;
        }
    }

    MountInteraction_6d3050* ptr;  // 00
};

class Actor : public ActorBase_6d3050, public BSHandleRefObject
{
public:
    bool IsOnMount() const;
    bool GetMountInteraction(InteractionPtr_6d3050& a_out) const;
    bool PutOnMount(Actor* a_mount, bool a_quick);
    bool PutActorOnMountQuick();
};

// Releases the referenced actor on destruction.
inline NiPointer_6d3050::~NiPointer_6d3050()
{
    if (ptr) {
        ptr->DecRefCount();
    }
}

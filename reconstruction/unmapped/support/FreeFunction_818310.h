// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through bscore/BSHandleRefObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// FormBase_818310, RefActor_818310, ActorPtr_818310, Controller_818310, RefPtr_818310, SharedObj_818310, SmartPtr_818310, ArrayHeap_818310, ArrayBase_818310, Array_818310, TargetEntry_818310, MemberEntry_818310, CombatManager_818310, CombatGroup_818310, g_combatManager_818310, LookupByHandle_818310, ResolveHandle_818310: GUESS(low)
// unk08, unk10, unk18, ptr, p, Unk_02, Unk_03, Unk_04, Shutdown, refCount, Free, Items, pBuffer, allocSize, size, handle, unk04, RemoveTarget, RemoveMember, unk000, targets, members, controller, unk040, sharedObj, unk0E8, thirdArray, fourthArray, a_ptr, a_handle, a_out, a_group, a_actor, out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSHandleRefObject.h"

struct FormBase_818310
{
    virtual ~FormBase_818310();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FormBase_818310) == 0x20, "FormBase_818310 size");

struct RefActor_818310 : FormBase_818310, p145::BSHandleRefObject
{
};
static_assert(offsetof(RefActor_818310, refCount) == 0x28, "RefActor_818310::refCount offset");

struct ActorPtr_818310
{
    explicit ActorPtr_818310(RefActor_818310* a_ptr = nullptr) :
        ptr(a_ptr)
    {
    }

    ~ActorPtr_818310()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    RefActor_818310* ptr;  // 00
};

struct Controller_818310 : p145::NiRefObject
{
    virtual void Unk_02();    // 02
    virtual void Unk_03();    // 03
    virtual void Unk_04();    // 04
    virtual void Shutdown();  // 05
};

template <class T>
struct RefPtr_818310
{
    ~RefPtr_818310()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

struct SharedObj_818310
{
    virtual ~SharedObj_818310();  // 00

    std::uint8_t  unk08[0x78];  // 08
    // volatile: reference count is updated atomically across threads
    volatile long refCount;     // 80
};
static_assert(offsetof(SharedObj_818310, refCount) == 0x80, "SharedObj_818310::refCount offset");

template <class T>
struct SmartPtr_818310
{
    ~SmartPtr_818310()
    {
        T* const p = ptr;
        if (p) {
            // Atomic decrement: reference count is shared across threads.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    T* ptr;  // 00
};

struct ArrayHeap_818310
{
    ~ArrayHeap_818310();  // external: 0xce0f30
    void Free();          // external: 0xce0ed0

    void*         pBuffer;    // 00
    std::uint32_t allocSize;  // 08
};
static_assert(sizeof(ArrayHeap_818310) == 0x10, "ArrayHeap_818310 size");

struct ArrayBase_818310
{
    ~ArrayBase_818310();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

template <class T>
struct Array_818310 : ArrayHeap_818310, ArrayBase_818310
{
    ~Array_818310()
    {
        if (pBuffer) {
            Free();
            size = 0;
        }
    }

    T* Items() { return static_cast<T*>(pBuffer); }
};
static_assert(sizeof(Array_818310<std::uint64_t>) == 0x18, "Array_818310 size");

struct TargetEntry_818310
{
    std::uint32_t handle;       // 00
    std::uint8_t  unk04[0xA4];  // 04
};
static_assert(sizeof(TargetEntry_818310) == 0xA8, "TargetEntry_818310 size");

struct MemberEntry_818310
{
    std::uint32_t handle;  // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
};
static_assert(sizeof(MemberEntry_818310) == 0x0C, "MemberEntry_818310 size");

struct CombatGroup_818310;

struct CombatManager_818310
{
    void RemoveTarget(CombatGroup_818310* a_group, RefActor_818310* a_actor);  // external: 0x852a80
    void RemoveMember(CombatGroup_818310* a_group, RefActor_818310* a_actor);  // external: 0x852bb0
};

extern CombatManager_818310* g_combatManager_818310;  // external: 0x3254a78

bool LookupByHandle_818310(const std::uint32_t& a_handle, RefActor_818310*& a_out);  // external: 0x2676c0

// Looks up an actor pointer by handle and wraps the resulting reference.
inline ActorPtr_818310 ResolveHandle_818310(std::uint32_t a_handle)
{
    RefActor_818310* out = nullptr;
    LookupByHandle_818310(a_handle, out);
    return ActorPtr_818310(out);
}

struct CombatGroup_818310
{
    ~CombatGroup_818310();  // compared: 0x818310

    std::uint64_t                      unk000;       // 000
    Array_818310<TargetEntry_818310>   targets;      // 008
    Array_818310<MemberEntry_818310>   members;      // 020
    RefPtr_818310<Controller_818310>   controller;   // 038
    std::uint8_t                       unk040[0xA0]; // 040
    SmartPtr_818310<SharedObj_818310>  sharedObj;    // 0E0
    std::uint8_t                       unk0E8[0x38]; // 0E8
    Array_818310<std::uint64_t>        thirdArray;   // 120
    Array_818310<std::uint64_t>        fourthArray;  // 138
};
static_assert(offsetof(CombatGroup_818310, targets) == 0x008, "CombatGroup_818310::targets offset");
static_assert(offsetof(CombatGroup_818310, members) == 0x020, "CombatGroup_818310::members offset");
static_assert(offsetof(CombatGroup_818310, controller) == 0x038, "CombatGroup_818310::controller offset");
static_assert(offsetof(CombatGroup_818310, sharedObj) == 0x0E0, "CombatGroup_818310::sharedObj offset");
static_assert(offsetof(CombatGroup_818310, thirdArray) == 0x120, "CombatGroup_818310::thirdArray offset");
static_assert(offsetof(CombatGroup_818310, fourthArray) == 0x138, "CombatGroup_818310::fourthArray offset");

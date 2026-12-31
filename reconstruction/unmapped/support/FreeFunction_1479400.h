// Source exposure: mixed (pinned image and RTTI, CrashLogger and sibling names through SocketConnect1479180.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Job layout follows Object1479b90.h and Owner1386b48.h. Callback setup follows SocketConnect1479180.h (CC0-1.0).
// Function1479400, Job1479400, Composite1479400, SocketHandle1479400, Buffer1479400, List1479400, Locked1479400, Buffered1479400, Root1479400, Lock1479400, CallbackQueue1479400: GUESS(low) STANDIN; constructor views of the job and its bases.
// Release, attachment, closing, failed, active, lists, lock, buffer, socket, event, callback, state, closed, queue, job, children, count, local, a_owner, a_queue, a_callback, a_job: GUESS(low); inferred from field use and calls.
// CriticalSection, PrimaryBase130a390, SecondaryBase130a390, ChildBuffer130a390, ChildVector130a390, SocketNode1479180, ConnectCallback1479180, bnet::UniquePtr: declared and labelled in the included headers.
#pragma once

#include <type_traits>

#include "../../bscore/BSThread_ce3fe0.h"
#include "SocketConnect1479180.h"
#include "Allocator3356368.h"

struct CallbackQueue1479400;

// Object130a390.h supplies the two interfaces. The composite here also needs its out-of-line constructor.
struct Root1479400 : PrimaryBase130a390, SecondaryBase130a390
{
    Root1479400();  // callee at 0x1382570
    ~Root1479400() override;
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;
    void Slot03() override;
    void Slot04() override;
    bool Slot06() override;
    virtual void Slot07();
    virtual ChildBuffer130a390* Slot08() = 0;
    virtual ChildBuffer130a390* Slot09() = 0;

    ChildVector130a390 children;  // 20
    std::size_t count;            // 38
    std::aligned_storage_t<sizeof(bnet::UniquePtr<PrimaryBase130a390>), 8> local[10];  // 40
};

struct Lock1479400
{
    Lock1479400();  // callee at 0x13821d0
    void* state;    // 00
};

struct Locked1479400 : Root1479400
{
    ~Locked1479400() override;
    void Slot04() override;
    void Slot07() override;
    Lock1479400 lock;  // E0
};

struct List1479400
{
    List1479400();   // callee at 0x12f9660
    ~List1479400();  // callee at 0x12f9f20
    CriticalSection lock;         // 00
    ChildVector130a390 children;  // 28
};

struct Buffer1479400 : ChildBuffer130a390
{
    void Slot00() override;
    ChildVector130a390* Slot01() override;
    ChildVector130a390* Slot02() override;
    void Slot03(bnet::UniquePtr<PrimaryBase130a390>& a_child) override;
    bool Slot04() override;
    std::size_t Slot05() override;
    std::uint32_t active = 0;  // 08
    List1479400 lists[2];      // 10
};

struct Buffered1479400 : Locked1479400
{
    ~Buffered1479400() override;
    ChildBuffer130a390* Slot08() override;
    ChildBuffer130a390* Slot09() override;
    Buffer1479400 buffer;  // E8
};

// The last composite layer supplies the update for a job that owns a child buffer.
struct Composite1479400 : Buffered1479400
{
    ~Composite1479400() override;
    void Slot03() override;
};

struct Job1479400 : Composite1479400, SocketNode1479180
{
    // Clone the callback and associate its request with this socket operation.
    Job1479400(CallbackQueue1479400* const& a_queue, const ConnectCallback1479180& a_callback) :
        socket(-1), callback(a_callback.Clone()), queue(a_queue),
        closed(false), closing(false), failed(false), event(WSACreateEvent(), &CloseSocketEvent147a540)
    {
        callback->params.requestId = GetId();
    }

    ~Job1479400() override;  // callee at 0x1479b90
    void Slot03() override;
    void Slot05(std::uint64_t a_unk) override;
    bool Slot06() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;
    std::uint64_t socket;  // 1A0
    bnet::UniquePtr<void> attachment;  // 1A8
    bnet::UniquePtr<ConnectCallback1479180> callback;  // 1B8
    CallbackQueue1479400* queue;  // 1C8
    bool closed;           // 1D0
    bool closing;          // 1D1
    bool failed;           // 1D2
    std::unique_ptr<void, void (*)(void*)> event;  // 1D8
};

struct SocketHandle1479400
{
    static void Release(Job1479400* a_job);  // callee at 0x1478fe0

    // Start a socket job and transfer its lifetime to the supplied owner.
    SocketHandle1479400(SecondaryBase130a390& a_owner, CallbackQueue1479400* const& a_queue, const ConnectCallback1479180& a_callback) :
        job(new (g_allocator3356368.acquire(sizeof(Job1479400))) Job1479400(a_queue, a_callback))
    {
        a_owner.Slot00(bnet::UniquePtr<Job1479400>(job, &Release));
    }

    Job1479400* job;  // 00
};

SocketHandle1479400* Function1479400(SecondaryBase130a390& a_owner, CallbackQueue1479400* const& a_queue, const ConnectCallback1479180& a_callback);

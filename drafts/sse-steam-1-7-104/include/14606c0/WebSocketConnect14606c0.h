// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the operation has the members of Operation14687f0 (unmapped/support/CallableBase_14687f0.h), this project, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move assignment of ListenerLink14606c0, from WorkHandle_129a080::Link::TakeFrom (unmapped/support/WorkHandle_129a080.h); the constructor of ListenerLink14606c0, from OperationHandle12ed4b0 (unmapped/support/AsyncOperationProxy12ed4b0.cpp).
// WebSocketConnect14606c0: GUESS(low) STANDIN; the class that CallableBase_14687f0.h has as Operation14687f0, declared again because the handle there has no way to take over an operation
// WebSocketJob14606c0: GUESS(low) STANDIN; the class that WebSocketJob1462410.h has as WebSocketJob1462410, declared again because that one has neither the constructor nor its parameters
// ListenerLink14606c0, ConnectReply14606c0, ConnectCallback14606c0, SocketRequest14606c0, SocketListener14606c0: GUESS(low) STANDIN
// Make, Delete, Destroy, Clear, Event_00, Event_01, Event_02, Event_03, Event_04, Event_07, IsClaimed, listener, mutex, unk00, unk08, unk10, unk20, unk1A0, guard, link, queue, callback, owner, job, a_params, a_callable, a_listener, a_other, a_job, a_request, a_jobs, a_queue, a_callback, a_owner: GUESS(low)
// RefMutex130a840, ScopedMutex130a840, JobBase1462410, SecondaryBase130a390, CallbackQueue1435cf0, bnet::Callback, bnet::InlineReplyText, bnet::UniquePtr, g_allocator3356368: from the included headers, labelled there
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../../../reconstruction/unmapped/support/Allocator3356368.h"
#include "../../../../reconstruction/unmapped/support/Callback.h"
#include "../../../../reconstruction/unmapped/support/CallbackOperation1435cf0.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_130a840.h"
#include "../../../../reconstruction/unmapped/support/InlineReplyText_145df90.h"
#include "../../../../reconstruction/unmapped/support/Object130a390.h"
#include "../../../../reconstruction/unmapped/support/UniquePtr.h"
#include "../../../../reconstruction/unmapped/support/WebSocketJob1462410.h"

// The callback that is told how the connection attempt ended.
using ConnectCallback14606c0 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;

class SocketListener14606c0;

// The end of the link that the waiting side holds. The other end is the listener of the job.
class ListenerLink14606c0
{
public:
    // Starts without a listener.
    ListenerLink14606c0() : listener(nullptr), mutex(nullptr), unk10(nullptr) {}

    // Links to a listener and takes a share of its mutex.
    explicit ListenerLink14606c0(SocketListener14606c0* a_listener);

    ~ListenerLink14606c0() { Clear(); }

    // Lets go of the listener and of the mutex. The merged Operation146c010 is this function for a handle of its own.
    void Clear();  // callee at 0x146c010, declared only

    // Lets go of the present listener and takes over the one of a_other.
    // noexcept: the exception data of the function that contains this body has a state that ends the program
    ListenerLink14606c0& operator=(ListenerLink14606c0&& a_other) noexcept;

    SocketListener14606c0* listener;  // 00
    RefMutex130a840*       mutex;     // 08
    void*                  unk10;     // 10
};
static_assert(sizeof(ListenerLink14606c0) == 0x18, "ListenerLink14606c0 size");

// The interface through which the connection reports to its job. Table: 0x1b1c8d8.
class SocketListener14606c0
{
public:
    virtual void Event_00() = 0;       // 00
    virtual void Event_01() = 0;       // 01
    virtual void Event_02() = 0;       // 02
    virtual void Event_03() = 0;       // 03
    virtual void Event_04() = 0;       // 04
    virtual bool IsClaimed() = 0;      // 05
    virtual ~SocketListener14606c0();  // 06, declared only
    virtual void Event_07();           // 07, 0x146b080

    std::uint64_t        unk08;  // 08
    ListenerLink14606c0* link;   // 10, the link that refers to the listener
    RefMutex130a840*     mutex;  // 18
    void*                unk20;  // 20
};
static_assert(offsetof(SocketListener14606c0, link) == 0x10, "SocketListener14606c0::link offset");
static_assert(offsetof(SocketListener14606c0, mutex) == 0x18, "SocketListener14606c0::mutex offset");
static_assert(sizeof(SocketListener14606c0) == 0x28, "SocketListener14606c0 size");

inline ListenerLink14606c0::ListenerLink14606c0(SocketListener14606c0* a_listener) :
    listener(a_listener),
    mutex(nullptr),
    unk10(nullptr)
{
    if (a_listener) {
        mutex = a_listener->mutex;
        a_listener->link = this;
        // Other threads count the shares of the mutex too.
        _InterlockedExchangeAdd(&mutex->refCount, 1);
    }
}

inline ListenerLink14606c0& ListenerLink14606c0::operator=(ListenerLink14606c0&& a_other) noexcept
{
    Clear();
    ScopedMutex130a840 guard(a_other.mutex);
    mutex = a_other.mutex;
    listener = a_other.listener;
    unk10 = a_other.unk10;
    if (listener) {
        listener->link = this;
    }
    a_other.unk10 = nullptr;
    a_other.listener = nullptr;
    a_other.mutex = nullptr;
    return *this;
}

// What the caller wants to connect to. guess: that it is a request; the job copies these two members.
struct SocketRequest14606c0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

class WebSocketConnect14606c0;

// Hands the reply to the operation that waits for it. The table of its wrapper is 0x1b1dbe8.
struct ConnectReply14606c0
{
    void operator()(ConnectCallback14606c0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b770 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(ConnectCallback14606c0::Base::Function::ICopyableCallable* a_callable);  // callee at 0x146b770, declared only

    WebSocketConnect14606c0* owner;  // 00
};
static_assert(sizeof(ConnectReply14606c0) == 0x08, "ConnectReply14606c0 size");

// The job of a web socket.
class WebSocketJob14606c0 : public JobBase1462410, public SocketListener14606c0
{
public:
    WebSocketJob14606c0(const SocketRequest14606c0& a_request, const CallbackQueue1435cf0& a_queue,
                        const ConnectCallback14606c0& a_callback);  // callee at 0x1460ce0, declared only
    ~WebSocketJob14606c0() override;                                // 00, 0x1462410
    void Slot03() override;                                         // 03, 0x14661a0
    bool Slot06() override;                                         // 06, 0x1465f30
    void Event_00() override;                                       // 0x1467dc0, for the base at 0x178
    void Event_01() override;                                       // 0x146ba70, for the base at 0x178
    void Event_02() override;                                       // 0x146d770, for the base at 0x178
    void Event_03() override;                                       // 0x1465dc0, for the base at 0x178
    void Event_04() override;                                       // 0x1463b30, for the base at 0x178
    bool IsClaimed() override;                                      // 0x1468b30, for the base at 0x178

    // Allocates a job that reports to a_owner when it is done. The callback that does so only lives until the job has its copy.
    static WebSocketJob14606c0* Make(const SocketRequest14606c0& a_request, const CallbackQueue1435cf0& a_queue,
                                     WebSocketConnect14606c0* a_owner)
    {
        void* const memory = g_allocator3356368.acquire(sizeof(WebSocketJob14606c0));
        return new (memory) WebSocketJob14606c0(a_request, a_queue, ConnectCallback14606c0(ConnectReply14606c0{ a_owner }, &ConnectReply14606c0::Destroy));
    }

    // Destroys a job and frees it. The merged ConditionalCallAt145d140 is this function for a class of its own.
    static void Delete(WebSocketJob14606c0* a_job);  // callee at 0x145d140, declared only

    std::uint8_t unk1A0[0x20F0];  // 01A0
};
static_assert(sizeof(WebSocketJob14606c0) == 0x2290, "WebSocketJob14606c0 size");

// Waits for a web socket to connect and passes the reply on.
class WebSocketConnect14606c0
{
public:
    // Keeps a copy of the callback, makes the job that connects and adds it to a_jobs.
    WebSocketConnect14606c0(const SocketRequest14606c0& a_request, SecondaryBase130a390& a_jobs, const CallbackQueue1435cf0& a_queue,
                            const ConnectCallback14606c0& a_callback);  // compared: 0x14606c0

    ListenerLink14606c0                     link;      // 00
    CallbackQueue1435cf0                    queue;     // 18
    bnet::UniquePtr<ConnectCallback14606c0> callback;  // 20
};
static_assert(offsetof(WebSocketConnect14606c0, queue) == 0x18, "WebSocketConnect14606c0::queue offset");
static_assert(offsetof(WebSocketConnect14606c0, callback) == 0x20, "WebSocketConnect14606c0::callback offset");
static_assert(sizeof(WebSocketConnect14606c0) == 0x30, "WebSocketConnect14606c0 size");

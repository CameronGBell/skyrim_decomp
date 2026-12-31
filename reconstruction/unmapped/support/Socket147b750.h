// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing and its import table).
// Code origin: written from the pinned image listing over the merged Socket147b8a0.h, SocketConnect1479180.h and Object1479ab0.h of unmapped/support (this project, CC0-1.0); the handle, the job's Start and the order of the jobs' constructors follow the first two.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SocketJob147b750::Start, Receive and Send, IsReady, SocketHandle147b750::IsClosed, Receive and Send, from SocketJob147b8a0 and SocketHandle147b8a0 (unmapped/support/Socket147b8a0.h); the constructors of SocketReceive147b750 and SocketSend147b750, from SocketConnect1479180 (unmapped/support/SocketConnect1479180.h).
// Socket147b750, SocketHandle147b750, SocketJob147b750: GUESS(low) STANDIN; the classes that Socket147b8a0.h has as Socket147b8a0, SocketHandle147b8a0 and SocketJob147b8a0, declared again because that job takes children of the type PrimaryBase130a390, which has no constructor that sets its members
// JobAdder147b750, Slot00: GUESS(low) STANDIN; SecondaryBase130a390 of Object130a390.h, declared again because it takes PrimaryBase130a390
// SocketReceive147b750: GUESS(low) STANDIN; the class that Object1479ab0.h has as Object1479ab0, declared again because that one has no constructor and a base without one. It receives: the update at 0x147a910 calls recv. SocketSend147b8a0 of the merged Socket147b8a0.h is the same job, which that header takes for one that sends
// SocketSend147b750: GUESS(low) STANDIN; the class that CallbackJob_1479c90.h has as CallbackJob_1479c90, declared again because that one keeps most members in filler. It sends: the update at 0x147ad10 calls send
// Receive147b750, Receive147b9b0, Send147c000: GUESS(low); what they do is known from the job that they start
// Receive, Send, Start, IsReady, IsClosed, Delete, Slot03, Slot04, Slot05, Slot06, AsyncSlot00, AsyncSlot01: GUESS(low)
// handle, job, owner, socket, callback, queue, isDone, bytes, doneCount, progress, unk20, socketHandle, unk1A8, unk1C8, closedFlag, flag1D1, operation, proxy: GUESS(low)
// a_owner, a_socket, a_bytes, a_queue, a_callback, a_job, a_child, a_unk, a_args: GUESS(low)
// SocketBytes147b8a0, MakeFromHook, ReleaseCheck147b8a0, SocketOperation1479180, SocketNode1479180, GetId, HeapCallback, bnet::AsyncOperationProxy, bnet::DataReplyCallback, bnet::TextReplyCallback, bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback14652f0.h"
#include "InlineReplyText_145df90.h"
#include "OnlineClient1319670.h"
#include "Socket147b8a0.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

class SocketJob147b750;

// Where received bytes go; kept by someone else. The merged SocketBytes147b8a0 is the same for bytes that are only read.
struct SocketBuffer147b750
{
    char*       data;  // 00
    std::size_t size;  // 08
};
static_assert(sizeof(SocketBuffer147b750) == 0x10, "SocketBuffer147b750 size");

// A job that receives bytes from a socket into memory that someone else keeps. Tables: 0x1b1f3a0 and 0x1b1f3d8.
class SocketReceive147b750 : public SocketOperation1479180, public SocketNode1479180
{
public:
    // Copies the callback and gives the copy the number of this operation. The queue comes by reference.
    SocketReceive147b750(SocketJob147b750* a_owner, std::uint64_t a_socket, const SocketBuffer147b750& a_bytes, void* const& a_queue,
                         const bnet::DataReplyCallback& a_callback) :
        owner(a_owner),
        socket(a_socket),
        callback(a_callback.Clone()),
        queue(a_queue),
        isDone(false),
        bytes(a_bytes),
        doneCount(0)
    {
        callback->params.requestId = GetId();
    }

    // The same, but moves the callback.
    SocketReceive147b750(SocketJob147b750* a_owner, std::uint64_t a_socket, const SocketBuffer147b750& a_bytes, void* const& a_queue,
                         bnet::DataReplyCallback&& a_callback) :
        owner(a_owner),
        socket(a_socket),
        callback(a_callback.MoveToHeap()),
        queue(a_queue),
        isDone(false),
        bytes(a_bytes),
        doneCount(0)
    {
        callback->params.requestId = GetId();
    }

    ~SocketReceive147b750() override;           // 00, 0x1479f40
    void Slot03() override;                     // 03, 0x147a910: receives
    void Slot04() override;                     // 04, 0x147a620
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147af40
    bool Slot06() override;                     // 06, 0x147a660: returns isDone
    void AsyncSlot00() override;                // 0x147a4e0, for the base at 0x18
    float AsyncSlot01() override;               // 0x147b170, for the base at 0x18

    // Deletes a job through its virtual destructor. The merged ConditionalCallAt1478fa0 is this function for a class of its own.
    static void Delete(SocketReceive147b750* a_job);  // callee at 0x1478fa0, declared only

    SocketJob147b750*                        owner;      // 40
    std::uint64_t                            socket;     // 48
    bnet::UniquePtr<bnet::DataReplyCallback> callback;   // 50
    void*                                    queue;      // 60, guess: the queue the callback goes to
    std::atomic<bool>                        isDone;     // 68
    SocketBuffer147b750                       bytes;      // 70, where the bytes go
    std::int32_t                             doneCount;  // 80, how many have come
    bnet::UniquePtr<HeapCallback>            progress;   // 88, guess: told how far the job is; none here
};
static_assert(offsetof(SocketReceive147b750, owner) == 0x40, "SocketReceive147b750::owner offset");
static_assert(offsetof(SocketReceive147b750, socket) == 0x48, "SocketReceive147b750::socket offset");
static_assert(offsetof(SocketReceive147b750, callback) == 0x50, "SocketReceive147b750::callback offset");
static_assert(offsetof(SocketReceive147b750, queue) == 0x60, "SocketReceive147b750::queue offset");
static_assert(offsetof(SocketReceive147b750, isDone) == 0x68, "SocketReceive147b750::isDone offset");
static_assert(offsetof(SocketReceive147b750, bytes) == 0x70, "SocketReceive147b750::bytes offset");
static_assert(offsetof(SocketReceive147b750, doneCount) == 0x80, "SocketReceive147b750::doneCount offset");
static_assert(offsetof(SocketReceive147b750, progress) == 0x88, "SocketReceive147b750::progress offset");
static_assert(sizeof(SocketReceive147b750) == 0x98, "SocketReceive147b750 size");

// A job that sends bytes, which someone else keeps, through a socket. Tables: 0x1b1f400 and 0x1b1f438.
class SocketSend147b750 : public SocketOperation1479180, public SocketNode1479180
{
public:
    // Moves the callback and gives it the number of this operation. The queue comes by reference.
    SocketSend147b750(std::uint64_t a_socket, const SocketBytes147b8a0& a_bytes, void* const& a_queue,
                      bnet::TextReplyCallback&& a_callback) :
        socket(a_socket),
        callback(a_callback.MoveToHeap()),
        queue(a_queue),
        isDone(false),
        bytes(a_bytes),
        doneCount(0)
    {
        callback->params.requestId = GetId();
    }

    ~SocketSend147b750() override;              // 00, 0x147a150
    void Slot03() override;                     // 03, 0x147ad10: sends
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147b080
    bool Slot06() override;                     // 06, 0x147a700: returns isDone
    void AsyncSlot00() override;                // 0x147a520, for the base at 0x18
    float AsyncSlot01() override;               // 0x147b1d0, for the base at 0x18

    // Deletes a job through its virtual destructor. The merged ConditionalCallAt1479020 is this function for a class of its own.
    static void Delete(SocketSend147b750* a_job);  // callee at 0x1479020, declared only

    std::uint64_t                            socket;     // 40
    bnet::UniquePtr<bnet::TextReplyCallback> callback;   // 48
    void*                                    queue;      // 58, guess: the queue the callback goes to
    std::atomic<bool>                        isDone;     // 60
    SocketBytes147b8a0                       bytes;      // 68, the bytes to send
    std::int32_t                             doneCount;  // 78, how many have been sent
};
static_assert(offsetof(SocketSend147b750, socket) == 0x40, "SocketSend147b750::socket offset");
static_assert(offsetof(SocketSend147b750, callback) == 0x48, "SocketSend147b750::callback offset");
static_assert(offsetof(SocketSend147b750, queue) == 0x58, "SocketSend147b750::queue offset");
static_assert(offsetof(SocketSend147b750, isDone) == 0x60, "SocketSend147b750::isDone offset");
static_assert(offsetof(SocketSend147b750, bytes) == 0x68, "SocketSend147b750::bytes offset");
static_assert(offsetof(SocketSend147b750, doneCount) == 0x78, "SocketSend147b750::doneCount offset");
static_assert(sizeof(SocketSend147b750) == 0x80, "SocketSend147b750 size");

// The part of a composite job that takes in new jobs.
class JobAdder147b750
{
public:
    virtual void Slot00(bnet::UniquePtr<SocketOperation1479180> a_child);  // 00, adds a child
    virtual ~JobAdder147b750();                                            // 01
};

// The job that owns a socket and runs the jobs that use it. Partial view: the children, their lock and the operation in front of the
// socket are left out, as CompositeBase130a390, LockedComposite1479b90 and Node130a390 of the included headers have them. So are its
// overrides of the slots, which the merged SocketJob147b8a0 lists; nothing here makes such a job.
class SocketJob147b750 : public SocketOperation1479180, public JobAdder147b750
{
public:
    // guess: whether the socket can be used.
    bool IsReady() const { return flag1D1; }

    // Makes an Operation from a_args, adds it to the jobs that this one runs and returns the proxy for it.
    template <class Operation, class... Args>
    bnet::AsyncOperationProxy Start(Args&&... a_args)
    {
        bnet::UniquePtr<Operation> operation(MakeFromHook<Operation>(std::forward<Args>(a_args)...), &Operation::Delete);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }

    // Starts a job that receives bytes into a_bytes. The callback is copied or moved, as it is given.
    template <class Callback>
    bnet::AsyncOperationProxy Receive(const SocketBuffer147b750& a_bytes, void* const& a_queue, Callback&& a_callback)
    {
        ReleaseCheck147b8a0(IsReady());
        return Start<SocketReceive147b750>(this, socketHandle, a_bytes, a_queue, std::forward<Callback>(a_callback));
    }

    // Starts a job that sends a_bytes. Moves the callback.
    bnet::AsyncOperationProxy Send(const SocketBytes147b8a0& a_bytes, void* const& a_queue, bnet::TextReplyCallback&& a_callback)
    {
        ReleaseCheck147b8a0(IsReady());
        return Start<SocketSend147b750>(socketHandle, a_bytes, a_queue, std::move(a_callback));
    }

    std::uint64_t                       unk20[0x30];   // 020
    std::uint64_t                       socketHandle;  // 1A0, all bits set while there is none
    bnet::UniquePtr<void>               unk1A8;        // 1A8
    bnet::UniquePtr<bnet::BaseCallback> callback;      // 1B8
    void*                               unk1C8;        // 1C8
    std::atomic<bool>                   closedFlag;    // 1D0
    std::atomic<bool>                   flag1D1;       // 1D1
};
static_assert(offsetof(SocketJob147b750, unk20) == 0x20, "SocketJob147b750::unk20 offset");
static_assert(offsetof(SocketJob147b750, socketHandle) == 0x1A0, "SocketJob147b750::socketHandle offset");
static_assert(offsetof(SocketJob147b750, closedFlag) == 0x1D0, "SocketJob147b750::closedFlag offset");
static_assert(offsetof(SocketJob147b750, flag1D1) == 0x1D1, "SocketJob147b750::flag1D1 offset");

// Points at the job of a socket.
struct SocketHandle147b750
{
    // Reports whether the job is absent or its socket was closed.
    bool IsClosed() const { return job == nullptr || job->closedFlag; }

    // Lets the job receive bytes into a_bytes.
    template <class Callback>
    bnet::AsyncOperationProxy Receive(const SocketBuffer147b750& a_bytes, void* const& a_queue, Callback&& a_callback)
    {
        ReleaseCheck147b8a0(IsClosed());
        return job->Receive(a_bytes, a_queue, std::forward<Callback>(a_callback));
    }

    // Lets the job send a_bytes.
    bnet::AsyncOperationProxy Send(const SocketBytes147b8a0& a_bytes, void* const& a_queue, bnet::TextReplyCallback&& a_callback)
    {
        ReleaseCheck147b8a0(IsClosed());
        return job->Send(a_bytes, a_queue, std::move(a_callback));
    }

    SocketJob147b750* job;  // 00
};

// A plain socket.
class Socket147b750
{
public:
    // Start a job that receives bytes and return the proxy for it. The first moves the callback, the second copies it.
    bnet::AsyncOperationProxy Receive147b750(SocketBuffer147b750 a_bytes, void* const& a_queue, bnet::DataReplyCallback&& a_callback);       // compared: 0x147b750
    bnet::AsyncOperationProxy Receive147b9b0(SocketBuffer147b750 a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback);  // compared: 0x147b9b0

    // Starts a job that sends bytes and returns the proxy for it. Moves the callback.
    bnet::AsyncOperationProxy Send147c000(SocketBytes147b8a0 a_bytes, void* const& a_queue, bnet::TextReplyCallback&& a_callback);  // compared: 0x147c000

    bnet::UniquePtr<SocketHandle147b750> handle;  // 00
};
static_assert(sizeof(Socket147b750) == 0x10, "Socket147b750 size");

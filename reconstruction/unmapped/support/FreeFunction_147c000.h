// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; operation base classes and allocator hook follow included merged headers.
// SPDX-License-Identifier: CC0-1.0
// bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr, bnet::impl::AsyncOperation, bnet_std::void_t, Allocator3356368, g_allocator3356368, InnerNode130a840, RefMutex130a840: from included headers
// BufferSpan_147c000, Callback_147c000, OperationBase_147c000, OperationNode_147c000, SocketTransferOp_147c000, AsyncOperationProxy_147c000, JobQueue_147c000, Session_147c000, SessionHolder_147c000, SocketClient_147c000, ReleaseOperation_147c000: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "Callback.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// 16-byte buffer span copied into the queued socket transfer operation.
struct BufferSpan_147c000 {
    void* data;  // 0x00
    std::size_t size;  // 0x08
};
static_assert(sizeof(BufferSpan_147c000) == 0x10, "BufferSpan_147c000 size");

using Callback_147c000 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;

// First base of queued socket operations with vtable 0x1afd3e0 and atomic state flags.
class OperationBase_147c000 {
public:
    OperationBase_147c000() : unk08(0), flag10(false), flag11(false) {}

    virtual ~OperationBase_147c000();  // callee: 0x1382630
    virtual std::int32_t Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05(std::uint64_t a_unk);
    virtual bool Slot06() = 0;

    std::atomic<std::uint64_t> unk08;  // 0x08
    bool flag10;  // 0x10
    bool flag11;  // 0x11
};
static_assert(offsetof(OperationBase_147c000, flag10) == 0x10, "OperationBase_147c000::flag10 offset");
static_assert(sizeof(OperationBase_147c000) == 0x18, "OperationBase_147c000 size");

// Second base of queued socket operations constructed via 0x1390450 and destroyed via 0x130a2b0.
class OperationNode_147c000 : public bnet::impl::AsyncOperation {
public:
    OperationNode_147c000();  // callee: 0x1390450
    ~OperationNode_147c000() override;  // callee: 0x130a2b0
    virtual void NodeSlot04();

    std::uint64_t GetId() const { return unk08; }

    InnerNode130a840* inner;  // 0x10
    RefMutex130a840* mutex;  // 0x18
    void* unk20;  // 0x20
};
static_assert(sizeof(OperationNode_147c000) == 0x28, "OperationNode_147c000 size");

// 0x80-byte socket transfer operation allocated via g_allocator3356368 and submitted to the session queue.
class SocketTransferOp_147c000 : public OperationBase_147c000, public OperationNode_147c000 {
public:
    SocketTransferOp_147c000(
        std::uint64_t* a_socket,
        const BufferSpan_147c000& a_span,
        void* const& a_queue,
        Callback_147c000& a_callback)
        : socket(a_socket),
          callback(a_callback.MoveToHeap()),
          queue(a_queue),
          flag60(false),
          span(a_span),
          transferred(0)
    {
        callback->params.requestId = GetId();
    }

    ~SocketTransferOp_147c000() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05(std::uint64_t a_unk) override;
    bool Slot06() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::uint64_t* socket;  // 0x40
    bnet::UniquePtr<Callback_147c000> callback;  // 0x48
    void* queue;  // 0x58
    bool flag60;  // 0x60
    BufferSpan_147c000 span;  // 0x68
    std::uint32_t transferred;  // 0x78
};
static_assert(offsetof(SocketTransferOp_147c000, socket) == 0x40, "socket offset");
static_assert(offsetof(SocketTransferOp_147c000, callback) == 0x48, "callback offset");
static_assert(offsetof(SocketTransferOp_147c000, queue) == 0x58, "queue offset");
static_assert(offsetof(SocketTransferOp_147c000, span) == 0x68, "span offset");
static_assert(sizeof(SocketTransferOp_147c000) == 0x80, "SocketTransferOp_147c000 size");

// Deleter callback passed in UniquePtr when enqueuing the operation.
void ReleaseOperation_147c000(OperationBase_147c000* op);  // callee: 0x1479020

// Returned handle wrapping the queued AsyncOperation via 0x12ed4b0 and 0x1281f80.
class AsyncOperationProxy_147c000 : public bnet::impl::AsyncOperation {
public:
    explicit AsyncOperationProxy_147c000(bnet::impl::AsyncOperation* a_operation);  // callee: 0x12ed4b0
    void AsyncSlot00() override;
    float AsyncSlot01() override;
    ~AsyncOperationProxy_147c000() override;  // callee: 0x1281f80

    bnet::impl::AsyncOperation* operation;  // 0x10
    RefMutex130a840* lock;  // 0x18
    void* unk20;  // 0x20
};
static_assert(sizeof(AsyncOperationProxy_147c000) == 0x28, "AsyncOperationProxy_147c000 size");

// Session operation queue accepting ownership of queued operations at slot 0.
class JobQueue_147c000 {
public:
    virtual void Enqueue(bnet::UniquePtr<OperationBase_147c000> a_op);  // 0x00
};

// Socket session storing the job queue, socket handle pointer, and atomic state flags.
struct Session_147c000 {
    AsyncOperationProxy_147c000 StartTransfer(
        const BufferSpan_147c000& a_span,
        void* const& a_queue,
        Callback_147c000& a_callback)
    {
        void* const memory = g_allocator3356368.acquire(sizeof(SocketTransferOp_147c000));
        SocketTransferOp_147c000* const raw =
            new (memory) SocketTransferOp_147c000(socket1a0, a_span, a_queue, a_callback);
        bnet::UniquePtr<OperationBase_147c000> op(raw, &ReleaseOperation_147c000);
        AsyncOperationProxy_147c000 proxy(static_cast<bnet::impl::AsyncOperation*>(raw));
        queue18.Enqueue(std::move(op));
        return proxy;
    }

    AsyncOperationProxy_147c000 SubmitTransfer(
        const BufferSpan_147c000& a_span,
        void* const& a_queue,
        Callback_147c000& a_callback)
    {
        return StartTransfer(a_span, a_queue, a_callback);
    }

    std::uint8_t unk00[0x18];  // 0x000
    JobQueue_147c000 queue18;  // 0x018
    std::uint8_t unk20[0x180];  // 0x020
    std::uint64_t* socket1a0;  // 0x1a0
    std::uint8_t unk1a8[0x28];  // 0x1a8
    std::atomic<bool> flag1d0;  // 0x1d0
    std::atomic<bool> flag1d1;  // 0x1d1
};
static_assert(offsetof(Session_147c000, queue18) == 0x18, "queue18 offset");
static_assert(offsetof(Session_147c000, socket1a0) == 0x1a0, "socket1a0 offset");
static_assert(offsetof(Session_147c000, flag1d0) == 0x1d0, "flag1d0 offset");
static_assert(offsetof(Session_147c000, flag1d1) == 0x1d1, "flag1d1 offset");

// Indirection holding the active Session_147c000 pointer.
struct SessionHolder_147c000 {
    AsyncOperationProxy_147c000 SubmitTransfer(
        const BufferSpan_147c000& a_span,
        void* const& a_queue,
        Callback_147c000& a_callback)
    {
        if (session != nullptr) {
            (void)session->flag1d0.load();
        }
        // NOTE: original reloads session and reads flag1d1 unconditionally even after the null check above.
        Session_147c000* const activeSession = session;
        (void)activeSession->flag1d1.load();
        return activeSession->SubmitTransfer(a_span, a_queue, a_callback);
    }

    Session_147c000* session;  // 0x00
};

// Client submitting a socket transfer operation and returning its async proxy at 0x147c000.
class SocketClient_147c000 {
public:
    AsyncOperationProxy_147c000 SubmitTransfer(
        const BufferSpan_147c000& a_span,
        void* const& a_queue,
        Callback_147c000& a_callback);  // compared: 0x147c000

    SessionHolder_147c000* holder00;  // 0x00
};

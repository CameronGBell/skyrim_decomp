// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; operation, callback, and UniquePtr types come from included merged headers.
// SPDX-License-Identifier: CC0-1.0
// SocketConnect1479180, SocketOperation1479180, ConnectReply1479180, MakeSocketConnect1479180, bnet::UniquePtr, bnet::impl::AsyncOperation, RefMutex130a840: from SocketConnect1479180.h (labelled there)
// Handler_147b200, HandlerFactory_147b200, ReleaseOperation_147b200, AsyncOperationProxy_147b200, JobQueue_147b200, Session_147b200, SessionHolder_147b200, SocketClient_147b200, Function147b200: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "SocketConnect1479180.h"

struct Handler_147b200;

class HandlerFactory_147b200
{
public:
    virtual ~HandlerFactory_147b200();                          // 00
    virtual void Slot01();                                      // 08
    virtual void Slot02();                                      // 10
    virtual bnet::UniquePtr<Handler_147b200> Clone() const;     // 18
};

// Deleter callback passed in UniquePtr when enqueuing the connect operation.
void ReleaseOperation_147b200(SocketConnect1479180* a_op);  // compared callee: 0x1478f60

class AsyncOperationProxy_147b200 : public bnet::impl::AsyncOperation
{
public:
    explicit AsyncOperationProxy_147b200(bnet::impl::AsyncOperation* a_operation);  // compared callee: 0x12ed4b0
    void AsyncSlot00() override;
    float AsyncSlot01() override;
    ~AsyncOperationProxy_147b200() override;  // compared callee: 0x1281f80

    bnet::impl::AsyncOperation* operation;  // 10
    RefMutex130a840*            lock;       // 18
    void*                       unk20;      // 20
};
static_assert(sizeof(AsyncOperationProxy_147b200) == 0x28, "AsyncOperationProxy_147b200 size");

class JobQueue_147b200
{
public:
    virtual void Enqueue(bnet::UniquePtr<SocketOperation1479180> a_op);  // 00
};

struct Session_147b200
{
    // Replaces the session handler, allocates a SocketConnect1479180 operation, wraps it in a proxy, and enqueues it.
    AsyncOperationProxy_147b200 StartConnect(
        const wchar_t* a_host,
        std::uint16_t a_port,
        void* const& a_queue,
        const HandlerFactory_147b200* a_factory)
    {
        handler1a8 = a_factory->Clone();
        ConnectReply1479180 reply{ this, a_queue };
        void* nullQueue = nullptr;
        SocketConnect1479180* const raw = MakeSocketConnect1479180(&socket1a0, a_host, a_port, nullQueue, reply);
        bnet::UniquePtr<SocketConnect1479180> op(raw, &ReleaseOperation_147b200);
        AsyncOperationProxy_147b200 proxy(static_cast<bnet::impl::AsyncOperation*>(op.Get()));
        queue18.Enqueue(std::move(op));
        return proxy;
    }

    // Forwards the connect request to StartConnect.
    AsyncOperationProxy_147b200 SubmitConnect(
        const wchar_t* a_host,
        std::uint16_t a_port,
        void* const& a_queue,
        const HandlerFactory_147b200* a_factory)
    {
        return StartConnect(a_host, a_port, a_queue, a_factory);
    }

    std::uint8_t                     gap00[0x18];   // 000
    JobQueue_147b200                 queue18;       // 018
    std::uint8_t                     gap20[0x180];  // 020
    std::uint64_t                    socket1a0;     // 1A0
    bnet::UniquePtr<Handler_147b200> handler1a8;    // 1A8
    std::uint8_t                     gap1b8[0x18];  // 1B8
    std::atomic<bool>                flag1d0;       // 1D0
};
static_assert(offsetof(Session_147b200, queue18) == 0x18, "Session_147b200::queue18 offset");
static_assert(offsetof(Session_147b200, socket1a0) == 0x1A0, "Session_147b200::socket1a0 offset");
static_assert(offsetof(Session_147b200, handler1a8) == 0x1A8, "Session_147b200::handler1a8 offset");
static_assert(offsetof(Session_147b200, flag1d0) == 0x1D0, "Session_147b200::flag1d0 offset");

struct SessionHolder_147b200
{
    // Checks flag1d0 when a session is present, then starts a connect operation on the active session.
    AsyncOperationProxy_147b200 StartConnect(
        const wchar_t* a_host,
        std::uint16_t a_port,
        void* const& a_queue,
        const HandlerFactory_147b200* a_factory)
    {
        if (session != nullptr) {
            (void)session->flag1d0.load();
        }
        // NOTE: original reloads session unconditionally even after the null check above.
        Session_147b200* const activeSession = session;
        return activeSession->SubmitConnect(a_host, a_port, a_queue, a_factory);
    }

    Session_147b200* session;  // 00
};

class SocketClient_147b200
{
public:
    // Starts a socket connect operation on the active session and returns its async operation proxy.
    AsyncOperationProxy_147b200 Function147b200(
        const wchar_t* a_host,
        std::uint16_t a_port,
        void* const& a_queue,
        const HandlerFactory_147b200* a_factory);  // compared: 0x147b200

    SessionHolder_147b200* holder00;  // 00
};

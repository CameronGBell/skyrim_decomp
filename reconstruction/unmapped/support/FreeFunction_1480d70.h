// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h, Callback.h, InlineReplyText_145df90.h, ServiceRequest.h, and AsyncOperationProxy.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and callback templates from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Composite_1480d70, Node_1480d70, HostText_1480d70, ConnectCallback_1480d70, ConnectReply_1480d70, Session_1480d70, SocketOp_1480d70, DestroyCallable_1480d70: GUESS(low) STANDIN
// NodeSlot04, GetId, AssignWide, Connect, heap, length, inlineText, owner, inner, mutex, unk20, session, field150, field158, field160, field168, host, unk210, proxy, callback, queue: GUESS(low)
// a_text, a_count, a_callable, a_params, a_host, a_port, a_callback, a_queue, a_session, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/AsyncOperationProxy.h"
#include "unmapped/support/Callback.h"
#include "unmapped/support/InlineReplyText_145df90.h"
#include "unmapped/support/Object130a390.h"
#include "unmapped/support/ServiceRequest.h"
#include "unmapped/support/UniquePtr.h"

// Callback used for the nested connect step and stored on the socket operation.
using ConnectCallback_1480d70 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(ConnectCallback_1480d70, params) == 0x78, "ConnectCallback_1480d70::params offset");
static_assert(sizeof(ConnectCallback_1480d70) == 0x2C0, "ConnectCallback_1480d70 size");

// Destroys a callable inside the callback's inline storage; callee at 0x1486c00.
void DestroyCallable_1480d70(ConnectCallback_1480d70::Base::Function::ICopyableCallable* a_callable);

// Completion handler capturing the owning socket operation.
struct ConnectReply_1480d70
{
    void operator()(ConnectCallback_1480d70::Params a_params);

    void* owner;  // 00
};
static_assert(sizeof(ConnectReply_1480d70) == 0x08, "ConnectReply_1480d70 size");

// Buffered composite primary base with external constructor and destructor.
class Composite_1480d70 : public BufferedComposite130a390
{
public:
    Composite_1480d70();           // callee at 0x13a4710
    ~Composite_1480d70() override; // callee at 0x130a2e0
};
static_assert(sizeof(Composite_1480d70) == 0x120, "Composite_1480d70 size");

// Secondary async-operation base holding peer linkage fields and request identifier.
class Node_1480d70 : public bnet::impl::AsyncOperation
{
public:
    Node_1480d70();               // callee at 0x1390450
    ~Node_1480d70() override;     // callee at 0x130a2b0
    virtual void NodeSlot04();    // 04

    // Returns the operation identifier assigned by the base constructor.
    std::uint64_t GetId() const { return unk08; }

    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(sizeof(Node_1480d70) == 0x28, "Node_1480d70 size");

// Narrow inline text with 128-byte inline buffer converted from a wide host string.
class HostText_1480d70
{
public:
    // Initializes empty storage and converts a_text via AssignWide.
    explicit HostText_1480d70(const wchar_t* a_text) : length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        AssignWide(a_text, RecordUpdates::CountWideCharacters_128ebf0(a_text) + 1);
    }

    ~HostText_1480d70();  // callee at 0x128b4c0

    // Converts a wide string into narrow storage; callee at 0x146c680.
    void AssignWide(const wchar_t* a_text, std::size_t a_count);

    HeapBlock<char> heap;             // 00
    std::size_t     length;           // 18
    char            inlineText[0x80]; // 20
};
static_assert(sizeof(HostText_1480d70) == 0xA0, "HostText_1480d70 size");

// Session interface that starts the inner socket connect operation.
class Session_1480d70
{
public:
    // Starts the connection and returns its proxy; callee at 0x147b200.
    bnet::AsyncOperationProxy Connect(const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue, const ConnectCallback_1480d70& a_callback);
};

// Composite socket operation initialized with session, host, connect proxy, callback, and queue.
class SocketOp_1480d70 : public Composite_1480d70, public Node_1480d70
{
public:
    // Constructs the composite socket operation; compared: 0x1480d70.
    SocketOp_1480d70(Session_1480d70* a_session, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4,
                     std::uint64_t a_arg5, const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue,
                     const ConnectCallback_1480d70& a_callback);

    ~SocketOp_1480d70() override;
    void  AsyncSlot00() override;
    float AsyncSlot01() override;

    Session_1480d70*                         session;   // 148
    std::uint64_t                            field150;  // 150
    std::uint64_t                            field158;  // 158
    std::uint64_t                            field160;  // 160
    std::uint64_t                            field168;  // 168
    HostText_1480d70                         host;      // 170
    std::uint32_t                            unk210;    // 210
    bnet::AsyncOperationProxy                proxy;     // 218
    bnet::UniquePtr<ConnectCallback_1480d70> callback;  // 240
    void*                                    queue;     // 250
};
static_assert(offsetof(SocketOp_1480d70, host) == 0x170, "SocketOp_1480d70::host offset");
static_assert(offsetof(SocketOp_1480d70, unk210) == 0x210, "SocketOp_1480d70::unk210 offset");
static_assert(offsetof(SocketOp_1480d70, proxy) == 0x218, "SocketOp_1480d70::proxy offset");
static_assert(offsetof(SocketOp_1480d70, callback) == 0x240, "SocketOp_1480d70::callback offset");
static_assert(offsetof(SocketOp_1480d70, queue) == 0x250, "SocketOp_1480d70::queue offset");
static_assert(sizeof(SocketOp_1480d70) == 0x258, "SocketOp_1480d70 size");

// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Object1481dc0.h, Object1482aa0.h and Owner_13977f0.h of unmapped/support (this project, CC0-1.0); Receive follows SocketJob147b8a0::Start and the refusal follows Owner_13977f0::ReportError_13977f0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SecureSocketJob1480100::Receive, IsReady and ReleaseCheck1480100, from SocketJob147b8a0 and ReleaseCheck147b8a0 (unmapped/support/Socket147b8a0.h); SecureSocketHandle1480100::Receive1480100, its refusal from Owner_13977f0::ReportError_13977f0 (unmapped/support/Owner_13977f0.cpp); OperationLink1480100, from OperationLink13977f0 (unmapped/support/Owner_13977f0.h).
// SecureSocketHandle1480100: GUESS(low) STANDIN; the merged Obj1486f30 calls its function, and the merged Owner1485990 asks the same question as IsClosed does
// SecureSocketJob1480100: GUESS(low) STANDIN; the class that Object1481dc0.h has as Object1481dc0, declared again because that one has a number and a pointer where the two flags are and keeps the socket without its type
// SecureReceive1480100: GUESS(low) STANDIN; adds the constructor and Delete to the merged Object1482aa0. FreeFunction_14810d0.h has the constructor for its Obj_14810d0, with numbers in place of the pointers; the types here are those of what is passed
// bnet::AsyncOperationProxy: STANDIN EXE_RTTI; declared again because none of the merged ones has both constructors, from an operation and from a result
// OperationLink1480100, Detach, peer, lock, result: GUESS(low) STANDIN; OperationLink13977f0 of Owner_13977f0.h, which cannot be included because it declares bnet::AsyncOperationProxy in its own way
// DataCallback1480100: GUESS(low) STANDIN; the callback of these calls, whose reply is a pointer and a number
// kSocketClosedError: GUESS(low); the merged kDisconnectedError is the same code
// Receive1480100, Receive14804e0, Receive147ff10, Receive14802f0, Receive, Connect1484ec0, Delete, IsReady, IsClosed, ReleaseCheck1480100, Slot03, Slot04, Slot05, Slot06, AsyncSlot00, AsyncSlot01: GUESS(low)
// job, socket, releaseSocket, session, credentials, context, unk1F0, received, unk1228, queue, unk1240, closedFlag, callback, readyFlag: GUESS(low)
// operation, proxy, reply, a_operation, a_result, a_other, a_job, a_socket, a_session, a_credentials, a_context, a_received, a_bytes, a_host, a_port, a_queue, a_callback, a_progress, a_unk: GUESS(low)
// Session1481dc0, Pending1481dc0, CredentialsHandle1481dc0, ContextHandle1481dc0, MessageBuffer1481dc0, LockedComposite1479b90, Node130a390, Object1482aa0, Owner147b3e0, Target147b3e0, Function147b3c0, CallbackQueue1435cf0, TextCallback1435cf0, BufferSpan_146d810, MakeOperationJob_146d810, HeapCallback, bnet::Callback, bnet::ReplyData145e230, bnet::InlineReplyText, bnet::UniquePtr, bnet::BaseCallback, bnet::impl::AsyncOperation: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../../../reconstruction/unmapped/support/Callback.h"
#include "../../../../reconstruction/unmapped/support/Callback14652f0.h"
#include "../../../../reconstruction/unmapped/support/CallbackOperation1435cf0.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_146d810.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_147b3c0.h"
#include "../../../../reconstruction/unmapped/support/InlineReplyText_145df90.h"
#include "../../../../reconstruction/unmapped/support/Object1481dc0.h"
#include "../../../../reconstruction/unmapped/support/Object1482aa0.h"
#include "../../../../reconstruction/unmapped/support/UniquePtr.h"

// Ties a proxy to the operation that runs.
class OperationLink1480100
{
public:
    // Lets go of the running operation.
    ~OperationLink1480100() { Detach(); }

    void Detach();  // callee at 0x1284e80

    void*         peer;    // 00
    void*         lock;    // 08
    std::uint64_t result;  // 10
};
static_assert(sizeof(OperationLink1480100) == 0x18, "OperationLink1480100 size");

namespace bnet
{
// Stands for an operation that was started.
class AsyncOperationProxy : public impl::AsyncOperation
{
public:
    // Stands for a_operation and takes over its number.
    explicit AsyncOperationProxy(impl::AsyncOperation* a_operation);  // callee at 0x12ed4b0
    // Stands for an operation that has already ended with a_result.
    explicit AsyncOperationProxy(std::uint64_t a_result);  // callee at 0x12ed530
    // noexcept: the exception data of the constructor itself (0x12b3440) marks it as a function that lets no exception out.
    AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept;  // callee at 0x12b3440

    void AsyncSlot00() override;               // 00
    float AsyncSlot01() override;              // 01
    ~AsyncOperationProxy() override = default;  // 03

    OperationLink1480100 link;  // 10
};
static_assert(offsetof(AsyncOperationProxy, link) == 0x10, "AsyncOperationProxy::link offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet

// The callback that is told how the call ended.
using DataCallback1480100 = bnet::Callback<bnet::ReplyData145e230, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(DataCallback1480100, params.requestId) == 0x78, "DataCallback1480100 request number offset");
static_assert(offsetof(DataCallback1480100, params.result) == 0x90, "DataCallback1480100 result offset");

// The error of a call on a socket that is gone.
constexpr std::uint64_t kSocketClosedError = 0x2000000000013;

// A job that receives bytes through a secure connection. guess: that it receives; its callback and a_progress are of the kinds that the
// job at 0x1478bb0 takes, which does; the note on SocketReceive147b750 in Socket147b750.h says why, against the name that Socket147b8a0.h has.
class SecureReceive1480100 : public Object1482aa0
{
public:
    // Copies the callback and a_progress; the queue comes by reference.
    SecureReceive1480100(const Owner147b3e0& a_socket, Session1481dc0* a_session, CredentialsHandle1481dc0& a_credentials,
                         ContextHandle1481dc0& a_context, MessageBuffer1481dc0& a_received, BufferSpan_146d810 a_bytes,
                         const CallbackQueue1435cf0& a_queue, const DataCallback1480100& a_callback,
                         const bnet::UniquePtr<HeapCallback>& a_progress);  // callee at 0x14810d0, declared only

    // The same without something to call while it runs.
    SecureReceive1480100(const Owner147b3e0& a_socket, Session1481dc0* a_session, CredentialsHandle1481dc0& a_credentials,
                         ContextHandle1481dc0& a_context, MessageBuffer1481dc0& a_received, BufferSpan_146d810 a_bytes,
                         const CallbackQueue1435cf0& a_queue, const DataCallback1480100& a_callback);  // callee at 0x1480fc0, declared only

    // Deletes a job through its virtual destructor. The merged ConditionalCallAt147e2c0 is this function for a class of its own.
    static void Delete(SecureReceive1480100* a_job);  // callee at 0x147e2c0, declared only
};
static_assert(sizeof(SecureReceive1480100) == 0x1B0, "SecureReceive1480100 size");

// guess: an assertion as a release build has it. The condition is still worked out, and nothing is done with the answer.
inline void ReleaseCheck1480100(bool)
{
}

// The job that owns a secure connection and runs the jobs that use it. Tables: 0x1b20d30, 0x1b20d80 and 0x1b20d90.
class SecureSocketJob1480100 : public LockedComposite1479b90, public Node130a390
{
public:
    ~SecureSocketJob1480100() override;         // 00, 0x1481dc0
    void Slot03() override;                     // 03, 0x14842d0
    void Slot04() override;                     // 04, 0x14837f0
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x14845e0
    bool Slot06() override;                     // 06, 0x1483e60
    void AsyncSlot00() override;                // 0x1482d80, for the base at 0x178
    float AsyncSlot01() override;               // 0x1484da0, for the base at 0x178

    // guess: whether the connection can be used.
    bool IsReady() const { return readyFlag; }

    // Reports whether the connection was closed or has lost its socket.
    bool IsClosed() const { return closedFlag || Function147b3c0(&socket); }

    // Makes a job that receives bytes into a_bytes, adds it to the jobs that this one runs and returns the proxy for it.
    bnet::AsyncOperationProxy Receive(const BufferSpan_146d810& a_bytes, const CallbackQueue1435cf0& a_queue,
                                      const DataCallback1480100& a_callback, const bnet::UniquePtr<HeapCallback>& a_progress)
    {
        ReleaseCheck1480100(IsReady());
        bnet::UniquePtr<SecureReceive1480100> operation(
            MakeOperationJob_146d810<SecureReceive1480100>(socket, session.get(), credentials, context, received, a_bytes, a_queue,
                                                           a_callback, a_progress),
            &SecureReceive1480100::Delete);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }

    // Connects to a_host: keeps a copy of the callback, starts the job that does it and returns the proxy for that job.
    bnet::AsyncOperationProxy Connect1484ec0(const wchar_t* a_host, std::uint16_t a_port, const CallbackQueue1435cf0& a_queue,
                                             const TextCallback1435cf0& a_callback);  // compared: 0x1484ec0

    Owner147b3e0                        socket;              // 01A0, the handle of the plain socket underneath
    void (*releaseSocket)(Target147b3e0*);                   // 01A8
    std::shared_ptr<Session1481dc0>     session;             // 01B0
    CredentialsHandle1481dc0            credentials;         // 01C0
    ContextHandle1481dc0                context;             // 01D8
    std::uint8_t                        unk1F0[0x18];        // 01F0
    MessageBuffer1481dc0                received;            // 0208
    std::uint8_t                        unk1228[0x10];       // 1228
    CallbackQueue1435cf0                queue;               // 1238
    bnet::UniquePtr<Pending1481dc0>     unk1240;             // 1240
    std::atomic<bool>                   closedFlag;          // 1250
    bnet::UniquePtr<TextCallback1435cf0> callback;           // 1258, told when the connection stands
    std::atomic<bool>                   readyFlag;           // 1268
};
static_assert(offsetof(SecureSocketJob1480100, socket) == 0x1A0, "SecureSocketJob1480100::socket offset");
static_assert(offsetof(SecureSocketJob1480100, session) == 0x1B0, "SecureSocketJob1480100::session offset");
static_assert(offsetof(SecureSocketJob1480100, credentials) == 0x1C0, "SecureSocketJob1480100::credentials offset");
static_assert(offsetof(SecureSocketJob1480100, context) == 0x1D8, "SecureSocketJob1480100::context offset");
static_assert(offsetof(SecureSocketJob1480100, received) == 0x208, "SecureSocketJob1480100::received offset");
static_assert(offsetof(SecureSocketJob1480100, queue) == 0x1238, "SecureSocketJob1480100::queue offset");
static_assert(offsetof(SecureSocketJob1480100, closedFlag) == 0x1250, "SecureSocketJob1480100::closedFlag offset");
static_assert(offsetof(SecureSocketJob1480100, readyFlag) == 0x1268, "SecureSocketJob1480100::readyFlag offset");
static_assert(sizeof(SecureSocketJob1480100) == 0x1270, "SecureSocketJob1480100 size");

// Points at the job of a secure connection.
class SecureSocketHandle1480100
{
public:
    // Reports whether the job is absent or its connection was closed.
    bool IsClosed() const { return job == nullptr || job->IsClosed(); }

    // Lets the job receive bytes into a_bytes and returns the proxy for that. A closed handle gives the callback an error instead.
    bnet::AsyncOperationProxy Receive1480100(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue, const DataCallback1480100& a_callback,
                                             const bnet::UniquePtr<HeapCallback>& a_progress);  // compared: 0x1480100

    // Does what Receive1480100 does.
    bnet::AsyncOperationProxy Receive14804e0(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue, const DataCallback1480100& a_callback,
                                              const bnet::UniquePtr<HeapCallback>& a_progress);  // compared: 0x14804e0

    // Does what Receive1480100 does, with nothing to call while the job runs.
    bnet::AsyncOperationProxy Receive147ff10(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
                                              const DataCallback1480100& a_callback);  // compared: 0x147ff10

    // Does what Receive147ff10 does.
    bnet::AsyncOperationProxy Receive14802f0(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
                                              const DataCallback1480100& a_callback);  // compared: 0x14802f0

    SecureSocketJob1480100* job;  // 00
};

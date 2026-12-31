// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged unmapped/support/SecureSocketHandle1480100.h (this project, CC0-1.0); the job's members follow the merged unmapped/support/FreeFunction_1480d70.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SecureSocketJob1480100::Connect1484ec0, its last four statements from SecureSocketJob1480100::Receive (unmapped/support/SecureSocketHandle1480100.h).
// SecureConnect1484ec0: GUESS(low) STANDIN; the class that FreeFunction_1480d70.h has as SocketOp_1480d70, declared again because that header declares bnet::AsyncOperationProxy in its own way and has numbers where the parts of the secure connection are passed
// ConnectFunction1484ec0, ConnectReply1484ec0: GUESS(low) STANDIN; what the job's callback calls
// Make, Delete, Destroy, ToCallback, owner, queue, unk148, a_params, a_callable, a_job, a_socket, a_session, a_credentials, a_context, a_unk, a_host, a_port, a_queue, a_callback, a_reply: GUESS(low)
// SecureSocketJob1480100, Connect1484ec0, Owner147b3e0, Session1481dc0, CredentialsHandle1481dc0, ContextHandle1481dc0, CallbackQueue1435cf0, TextCallback1435cf0, BufferedComposite130a390, Node130a390, g_allocator3356368, bnet::UniquePtr, bnet::AsyncOperationProxy, AsyncSlot00, AsyncSlot01: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "SecureSocketHandle1480100.h"

// The function object that the callback keeps.
using ConnectFunction1484ec0 = TextCallback1435cf0::Base::Function;

// Called when the job has connected or failed. The table of its wrapper is 0x1b212a0.
struct ConnectReply1484ec0
{
    void operator()(TextCallback1435cf0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail1486bc0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(ConnectFunction1484ec0::ICopyableCallable* a_callable);  // callee at 0x1486bc0, declared only

    // The callback that calls a copy of this reply.
    TextCallback1435cf0 ToCallback() const { return TextCallback1435cf0(*this, &Destroy); }

    SecureSocketJob1480100* owner;  // 00
    CallbackQueue1435cf0    queue;  // 08, the queue of the caller
};
static_assert(sizeof(ConnectReply1484ec0) == 0x10, "ConnectReply1484ec0 size");

// The job that connects the plain socket underneath a secure connection.
class SecureConnect1484ec0 : public BufferedComposite130a390, public Node130a390
{
public:
    // guess: a_unk belongs to the secure connection like the two handles before it.
    SecureConnect1484ec0(const Owner147b3e0& a_socket, Session1481dc0* a_session, CredentialsHandle1481dc0& a_credentials,
                         ContextHandle1481dc0& a_context, std::uint8_t* a_unk, const wchar_t* a_host, std::uint16_t a_port,
                         const CallbackQueue1435cf0& a_queue, const TextCallback1435cf0& a_callback);  // callee at 0x1480d70, declared only

    // Allocates a job that calls a_reply when it is done. The callback that carries a_reply only lives until the job has its copy.
    static SecureConnect1484ec0* Make(const Owner147b3e0& a_socket, Session1481dc0* a_session, CredentialsHandle1481dc0& a_credentials,
                                      ContextHandle1481dc0& a_context, std::uint8_t* a_unk, const wchar_t* a_host, std::uint16_t a_port,
                                      const CallbackQueue1435cf0& a_queue, const ConnectReply1484ec0& a_reply)
    {
        void* const memory = g_allocator3356368.acquire(sizeof(SecureConnect1484ec0));
        return new (memory) SecureConnect1484ec0(a_socket, a_session, a_credentials, a_context, a_unk, a_host, a_port, a_queue,
                                                 a_reply.ToCallback());
    }

    // Destroys a job and frees it. The merged Function147e190 is this function for a class of its own.
    static void Delete(SecureConnect1484ec0* a_job);  // callee at 0x147e190, declared only

    ~SecureConnect1484ec0() override;  // 00, declared only
    void  AsyncSlot00() override;      // for the base at 0x120
    float AsyncSlot01() override;      // for the base at 0x120

    std::uint8_t unk148[0x110];  // 148
};
static_assert(sizeof(SecureConnect1484ec0) == 0x258, "SecureConnect1484ec0 size");

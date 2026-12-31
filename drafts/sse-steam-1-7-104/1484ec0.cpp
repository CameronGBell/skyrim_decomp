// Near miss: 96.3% | register-schedule
// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged unmapped/support/SecureSocketHandle1480100.h (this project, CC0-1.0); the job's members follow the merged unmapped/support/FreeFunction_1480d70.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SecureSocketJob1480100::Connect1484ec0, its last four statements from SecureSocketJob1480100::Receive (unmapped/support/SecureSocketHandle1480100.h).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1484ec0 SecureSocketJob1480100::Connect1484ec0
// The names are as labelled in the headers.
#include "include/1484ec0/SecureConnect1484ec0.h"

// Keeps a copy of the callback for the time when the secure connection stands, and starts the job that connects the plain socket. That job
// reports to this one, which gets to know the caller's queue with the reply.
bnet::AsyncOperationProxy SecureSocketJob1480100::Connect1484ec0(const wchar_t* a_host, std::uint16_t a_port,
                                                                 const CallbackQueue1435cf0& a_queue, const TextCallback1435cf0& a_callback)
{
    callback = a_callback.Clone();
    bnet::UniquePtr<SecureConnect1484ec0> operation(
        SecureConnect1484ec0::Make(socket, session.get(), credentials, context, unk1F0, a_host, a_port, CallbackQueue1435cf0{},
                                   ConnectReply1484ec0{ this, a_queue }),
        &SecureConnect1484ec0::Delete);
    bnet::AsyncOperationProxy proxy(operation.Get());
    Slot00(std::move(operation));
    return proxy;
}

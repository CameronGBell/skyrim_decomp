// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing; the included unmapped/support/SecureSocketHandle1480100.h, labelled there).
// Code origin: written from the pinned image listing over the merged unmapped/support/SecureSocketHandle1480100.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReceiveBytes14804e0, from SecureSocketJob1480100::Receive (unmapped/support/SecureSocketHandle1480100.h); Receive14804e0, Receive147ff10 and Receive14802f0, their refusals from SecureSocketHandle1480100::Receive1480100 (unmapped/support/SecureSocketHandle1480100.cpp).
// ReceiveBytes14804e0, operation, proxy, a_job, a_bytes, a_queue, a_callback, a_progress, reply: GUESS(low)
// SecureSocketHandle1480100, Receive14804e0, Receive147ff10, Receive, IsClosed, job, kSocketClosedError, result, SecureReceive1480100, Delete, SecureSocketJob1480100, socket, session, credentials, context, received, IsReady, ReleaseCheck1480100, DataCallback1480100, bnet::AsyncOperationProxy: from unmapped/support/SecureSocketHandle1480100.h, labelled there
// Clone, params, requestId: from unmapped/support/Callback.h, labelled there
// CallbackQueue1435cf0, Add, HeapCallback, BufferSpan_146d810, MakeOperationJob_146d810, bnet::UniquePtr, Get, Slot00: declared and labelled in the headers that come in through SecureSocketHandle1480100.h
// unk08: GUESS(low); the member of bnet::impl::AsyncOperation in unmapped/support/Object130a390.h, the base of bnet::AsyncOperationProxy; the merged Receive1480100 copies it into the request id too
#pragma once

#include <utility>

#include "SecureSocketHandle1480100.h"

// Makes a job that receives bytes into a_bytes and has nothing to call while it runs, adds it to the jobs that a_job runs and returns the
// proxy for it.
// inline: the compared Receive147ff10 and Receive14802f0 contain it.
inline bnet::AsyncOperationProxy ReceiveBytes14804e0(SecureSocketJob1480100& a_job, const BufferSpan_146d810& a_bytes,
                                                     const CallbackQueue1435cf0& a_queue, const DataCallback1480100& a_callback)
{
    ReleaseCheck1480100(a_job.IsReady());
    bnet::UniquePtr<SecureReceive1480100> operation(
        MakeOperationJob_146d810<SecureReceive1480100>(a_job.socket, a_job.session.get(), a_job.credentials, a_job.context, a_job.received,
                                                       a_bytes, a_queue, a_callback),
        &SecureReceive1480100::Delete);
    bnet::AsyncOperationProxy proxy(operation.Get());
    a_job.Slot00(std::move(operation));
    return proxy;
}

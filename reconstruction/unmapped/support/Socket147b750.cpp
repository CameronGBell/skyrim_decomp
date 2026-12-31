// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing and its import table).
// Code origin: written from the pinned image listing over the merged Socket147b8a0.h, SocketConnect1479180.h and Object1479ab0.h of unmapped/support (this project, CC0-1.0); the handle, the job's Start and the order of the jobs' constructors follow the first two.
// SPDX-License-Identifier: CC0-1.0
// 0x147b750 Socket147b750::Receive147b750
// CI hash: 0x147b750 ?Receive147b750@Socket147b750@@QEAA?AVAsyncOperationProxy@bnet@@USocketBuffer147b750@@AEBQEAX$$QEAV?$ReplyCallback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@@Z
// 0x147b9b0 Socket147b750::Receive147b9b0
// CI hash: 0x147b9b0 ?Receive147b9b0@Socket147b750@@QEAA?AVAsyncOperationProxy@bnet@@USocketBuffer147b750@@AEBQEAXAEBV?$ReplyCallback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@@Z
// 0x147c000 Socket147b750::Send147c000
// CI hash: 0x147c000 ?Send147c000@Socket147b750@@QEAA?AVAsyncOperationProxy@bnet@@USocketBytes147b8a0@@AEBQEAX$$QEAV?$ReplyCallback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@3@@Z
// Adapted bodies: SocketJob147b750::Start, Receive and Send, IsReady, SocketHandle147b750::IsClosed, Receive and Send, from SocketJob147b8a0 and SocketHandle147b8a0 (unmapped/support/Socket147b8a0.h); the constructors of SocketReceive147b750 and SocketSend147b750, from SocketConnect1479180 (unmapped/support/SocketConnect1479180.h).
// The names are as labelled in the header.
#include "Socket147b750.h"

// Starts a job that receives bytes into a_bytes and returns the proxy for it. The job takes the callback over.
bnet::AsyncOperationProxy Socket147b750::Receive147b750(SocketBuffer147b750 a_bytes, void* const& a_queue, bnet::DataReplyCallback&& a_callback)
{
    return handle->Receive(a_bytes, a_queue, std::move(a_callback));
}

// Starts a job that receives bytes into a_bytes and returns the proxy for it. The job gets a copy of the callback.
bnet::AsyncOperationProxy Socket147b750::Receive147b9b0(SocketBuffer147b750 a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback)
{
    return handle->Receive(a_bytes, a_queue, a_callback);
}

// Starts a job that sends a_bytes and returns the proxy for it. The job takes the callback over.
bnet::AsyncOperationProxy Socket147b750::Send147c000(SocketBytes147b8a0 a_bytes, void* const& a_queue, bnet::TextReplyCallback&& a_callback)
{
    return handle->Send(a_bytes, a_queue, std::move(a_callback));
}

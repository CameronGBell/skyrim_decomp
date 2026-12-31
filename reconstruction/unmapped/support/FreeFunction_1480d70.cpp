// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h, Callback.h, InlineReplyText_145df90.h, ServiceRequest.h, and AsyncOperationProxy.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and callback templates from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x1480d70 SocketOp_1480d70::SocketOp_1480d70
// CI hash: 0x1480d70 ??0SocketOp_1480d70@@QEAA@PEAVSession_1480d70@@_K111PEB_WGAEBQEAXAEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@bnet@@@Z
// Adapted bodies: none
#include "FreeFunction_1480d70.h"

// Constructs both composite and async-node bases, converts the host name, starts the inner connect step, clones the callback, and records the node ID.
SocketOp_1480d70::SocketOp_1480d70(Session_1480d70* a_session, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4,
                                   std::uint64_t a_arg5, const wchar_t* a_host, std::uint16_t a_port, void* const& a_queue,
                                   const ConnectCallback_1480d70& a_callback) :
    Composite_1480d70(),
    Node_1480d70(),
    session(a_session),
    field150(a_arg2),
    field158(a_arg3),
    field160(a_arg4),
    field168(a_arg5),
    host(a_host),
    unk210(0),
    proxy(a_session->Connect(a_host, a_port, a_queue, ConnectCallback_1480d70(ConnectReply_1480d70{ this }, &DestroyCallable_1480d70))),
    callback(a_callback.Clone()),
    queue(a_queue)
{
    callback->params.requestId = GetId();
}

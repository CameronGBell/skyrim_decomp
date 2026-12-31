// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing; the included unmapped/support/SecureSocketHandle1480100.h, labelled there).
// Code origin: written from the pinned image listing over the merged unmapped/support/SecureSocketHandle1480100.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReceiveBytes14804e0, from SecureSocketJob1480100::Receive (unmapped/support/SecureSocketHandle1480100.h); Receive14804e0, Receive147ff10 and Receive14802f0, their refusals from SecureSocketHandle1480100::Receive1480100 (unmapped/support/SecureSocketHandle1480100.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147ff10 SecureSocketHandle1480100::Receive147ff10
// CI hash: 0x147ff10 ?Receive147ff10@SecureSocketHandle1480100@@QEAA?AVAsyncOperationProxy@bnet@@UBufferSpan_146d810@@AEAVCallbackQueue1435cf0@@AEBV?$Callback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@@Z
// 0x14804e0 SecureSocketHandle1480100::Receive14804e0
// CI hash: 0x14804e0 ?Receive14804e0@SecureSocketHandle1480100@@QEAA?AVAsyncOperationProxy@bnet@@UBufferSpan_146d810@@AEAVCallbackQueue1435cf0@@AEBV?$Callback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@AEBV?$UniquePtr@VHeapCallback@@@3@@Z
#include "SecureSocketHandle1480100_14804e0.h"

// Lets the job receive bytes into a_bytes. When the connection is gone, queues a copy of the callback that carries the error, and returns an
// operation that has ended with it. Does what Receive1480100 does.
bnet::AsyncOperationProxy SecureSocketHandle1480100::Receive14804e0(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
    const DataCallback1480100& a_callback,
    const bnet::UniquePtr<HeapCallback>& a_progress)
{
    if (IsClosed()) {
        bnet::AsyncOperationProxy proxy(kSocketClosedError);
        auto reply = a_callback.Clone();
        reply->params.requestId = proxy.unk08;
        reply->params.result = kSocketClosedError;
        a_queue.Add(std::move(reply));
        return proxy;
    }
    return job->Receive(a_bytes, a_queue, a_callback, a_progress);
}

// Lets the job receive bytes into a_bytes, with nothing to call while it runs. When the connection is gone, queues a copy of the callback
// that carries the error, and returns an operation that has ended with it.
bnet::AsyncOperationProxy SecureSocketHandle1480100::Receive147ff10(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
    const DataCallback1480100& a_callback)
{
    if (IsClosed()) {
        bnet::AsyncOperationProxy proxy(kSocketClosedError);
        auto reply = a_callback.Clone();
        reply->params.requestId = proxy.unk08;
        reply->params.result = kSocketClosedError;
        a_queue.Add(std::move(reply));
        return proxy;
    }
    return ReceiveBytes14804e0(*job, a_bytes, a_queue, a_callback);
}

// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Object1481dc0.h, Object1482aa0.h and Owner_13977f0.h of unmapped/support (this project, CC0-1.0); Receive follows SocketJob147b8a0::Start and the refusal follows Owner_13977f0::ReportError_13977f0.
// SPDX-License-Identifier: CC0-1.0
// 0x1480100 SecureSocketHandle1480100::Receive1480100
// CI hash: 0x1480100 ?Receive1480100@SecureSocketHandle1480100@@QEAA?AVAsyncOperationProxy@bnet@@UBufferSpan_146d810@@AEAVCallbackQueue1435cf0@@AEBV?$Callback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@AEBV?$UniquePtr@VHeapCallback@@@3@@Z
// Adapted bodies: SecureSocketJob1480100::Receive, IsReady and ReleaseCheck1480100, from SocketJob147b8a0 and ReleaseCheck147b8a0 (unmapped/support/Socket147b8a0.h); SecureSocketHandle1480100::Receive1480100, its refusal from Owner_13977f0::ReportError_13977f0 (unmapped/support/Owner_13977f0.cpp); OperationLink1480100, from OperationLink13977f0 (unmapped/support/Owner_13977f0.h).
// The names are as labelled in the header.
#include "SecureSocketHandle1480100.h"

// Lets the job receive bytes into a_bytes. When the connection is gone, queues a copy of the callback that carries the error, and returns an
// operation that has ended with it.
bnet::AsyncOperationProxy SecureSocketHandle1480100::Receive1480100(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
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

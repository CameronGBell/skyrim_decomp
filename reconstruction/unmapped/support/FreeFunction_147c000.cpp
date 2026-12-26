// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; operation base classes and allocator hook follow included merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x147c000 SocketClient_147c000::SubmitTransfer
// Adapted bodies: none.
#include "FreeFunction_147c000.h"

// Allocates a socket transfer operation, binds its proxy handle, and enqueues it on the active session.
AsyncOperationProxy_147c000 SocketClient_147c000::SubmitTransfer(
    const BufferSpan_147c000& a_span,
    void* const& a_queue,
    Callback_147c000& a_callback)
{
    return holder00->SubmitTransfer(a_span, a_queue, a_callback);
}

// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; operation, callback, and UniquePtr types come from included merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x147b200 SocketClient_147b200::Function147b200
// Adapted bodies: none
#include "FreeFunction_147b200.h"

// Starts a socket connect operation on the active session and returns its async operation proxy.
AsyncOperationProxy_147b200 SocketClient_147b200::Function147b200(
    const wchar_t* a_host,
    std::uint16_t a_port,
    void* const& a_queue,
    const HandlerFactory_147b200* a_factory)
{
    return holder00->StartConnect(a_host, a_port, a_queue, a_factory);
}

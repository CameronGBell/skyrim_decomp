// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1374620 Function1374620
// 0x1374780 GetRequest1374780::GetRequest1374780
// CI hash: 0x1374620 ?Function1374620@@YAPEAVGetRequest1374780@@AEBQEBDAEBG0PEAUBody13dba50@@AEBVCallback1374780@@@Z
// CI hash: 0x1374780 ??0GetRequest1374780@@QEAA@PEBDG0PEAUBody13dba50@@AEBVCallback1374780@@_N@Z
// Adapted bodies: none.
#include "GetRequest1374780_1374780.h"

#include <new>

#include "../../bssystem/MemoryHooks.h"

// Copies the callback.
GetRequest1374780::GetRequest1374780(const char* a_host, std::uint16_t a_port, const char* a_path, Body13dba50* a_body, const Callback1374780& a_callback, bool a_enabled) :
    Request13dba50(0, a_host, a_port, a_path, a_body, a_enabled),
    callback(a_callback.Clone())
{
}

// Creates a request in memory from the global hooks.
GetRequest1374780* Function1374620(const char* const& a_host, const std::uint16_t& a_port, const char* const& a_path, Body13dba50* a_body, const Callback1374780& a_callback)
{
    void* const memory = g_memoryHooks3356368.acquire(sizeof(GetRequest1374780));
    return new (memory) GetRequest1374780(a_host, a_port, a_path, a_body, a_callback, true);
}

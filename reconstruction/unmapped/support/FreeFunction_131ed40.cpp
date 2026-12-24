// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131ed40 Function131ed40
// CI hash: 0x131ed40 ?Function131ed40@@YAPEAVRequest_13bd280@@AEBV?$shared_ptr@VRequestContext131ed40@@@std@@$$QEAVResponseOwner131ed40@@@Z
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// Adapted bodies: none
#include "FreeFunction_131ed40.h"

#include <new>
#include <utility>

// Creates a request in memory from the global hook. The request shares the context and takes over the response.
Request_13bd280* Function131ed40(const std::shared_ptr<RequestContext131ed40>& a_context, ResponseOwner131ed40&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_13bd280));
    return ::new (memory) Request_13bd280(a_context, std::move(a_response));
}

// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x131e770 Function131e770
// CI hash: 0x131e770 ?Function131e770@@YAPEAVRequest_13addd0@@AEBV?$shared_ptr@VRequestContext131e770@@@std@@$$QEAVResponseOwner131e770@@@Z
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// Adapted bodies: the compared body, the same as that of its twin 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
#include "FreeFunction_131e770.h"

#include <new>
#include <utility>

// Creates a request in memory from the global hook. The request shares the context and takes over the response.
Request_13addd0* Function131e770(const std::shared_ptr<RequestContext131e770>& a_context, ResponseOwner131e770&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_13addd0));
    return ::new (memory) Request_13addd0(a_context, std::move(a_response));
}

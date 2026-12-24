// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1389080 Function1389080
// CI hash: 0x1389080 ?Function1389080@@YAPEAVRequest_1414380@@AEBV?$shared_ptr@VRequestContext1389080@@@std@@$$QEAVResponseOwner1389080@@@Z
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// Adapted bodies: the compared body, the same as that of its twin 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
#include "FreeFunction_1389080.h"

#include <new>
#include <utility>

// Creates a request in memory from the global hook. The request shares the context and takes over the response.
Request_1414380* Function1389080(const std::shared_ptr<RequestContext1389080>& a_context, ResponseOwner1389080&& a_response)
{
    void* memory = gGlobalAllocFn(sizeof(Request_1414380));
    return ::new (memory) Request_1414380(a_context, std::move(a_response));
}

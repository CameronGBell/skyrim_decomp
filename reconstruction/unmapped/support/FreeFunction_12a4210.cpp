// Source exposure: mixed (the executable's run-time type information through AsyncOperationProxy.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a4210 Function12a4210
// CI hash: 0x12a4210 ?Function12a4210@@YA_KPEAUOwner_12a4210@@@Z
// 0x1281f80 bnet::AsyncOperationProxy::~AsyncOperationProxy
// CI hash: 0x1281f80 ??1AsyncOperationProxy@bnet@@QEAA@XZ
// bnet::AsyncOperationProxy: from unmapped/support/AsyncOperationProxy.h, labelled there; its implicit destructor is what 0x1281f80 is
// Adapted bodies: none.
#include "FreeFunction_12a4210.h"

// Logs the trace message, notifies the client subobject, and dispatches an empty void request.
std::uint64_t Function12a4210(Owner_12a4210* a_owner)
{
    Log_12a4210(g_logText_12a4210);
    a_owner->client->unk58.Invoke();
    Send_12a4210(g_service_12a4210, bnet::VoidCallback());
    return 0;
}

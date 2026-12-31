// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing over the merged FreeFunction_1321020.h.
// SPDX-License-Identifier: CC0-1.0
// 0x131bd00 Function131bd00
// CI hash: 0x131bd00 ?Function131bd00@@YA?AV?$UniquePtr@VLogin13b1b40@@@bnet@@AEBV?$shared_ptr@VSession@@@std@@AEBUParams1321280@@$$QEAPEAVOnlineClient@@$$QEAVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@2@@Z
// Adapted bodies: Function131bd00, from MakeUnique (unmapped/support/FreeFunction_1321020.h, this project, CC0-1.0), through MakeLogin131bd00.h
#include "FreeFunction_131bd00.h"

#include <utility>

#include "MakeLogin131bd00.h"

// Makes the login in memory from the library's hook and returns it with the function that deletes it.
bnet::UniquePtr<Login13b1b40> Function131bd00(
    const std::shared_ptr<Session>& a_session,
    const Params1321280& a_params,
    OnlineClient*&& a_client,
    CallbackQueues&& a_queues,
    bnet::UniquePtr<AuthCallback>&& a_callback)
{
    return MakeLogin131bd00::MakeOwned131bd00<Login13b1b40>(
        &DeleteLogin_131d4f0, a_session, a_params, std::move(a_client), std::move(a_queues), std::move(a_callback));
}

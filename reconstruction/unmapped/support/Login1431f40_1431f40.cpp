// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the merged FreeFunction_12e0960.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1431f40 Login1431f40::Login1431f40
// CI hash: 0x1431f40 ??0Login1431f40@@QEAA@V?$shared_ptr@VSession@@@std@@PEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@_N@Z
// 0x14321a0 SourcedOperation13af5d0::~SourcedOperation13af5d0
// CI hash: 0x14321a0 ??1SourcedOperation13af5d0@@UEAA@XZ
// Adapted bodies: SetReply, from SetReply13ab230 of the merged unmapped/support/LoginOperation_13ab230.h (CC0-1.0)
#include "Login1431f40_1431f40.h"

// Numbers the callback like the operation and gives it an empty reply, which the steps of the login fill in.
Login1431f40::Login1431f40(std::shared_ptr<Session> a_session, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback, bool a_unk1B1) :
    SourcedOperation13af5d0(a_session, a_client, &a_callback->params.info, GetProgressStep(a_unk1B1)),
    callback(std::move(a_callback)),
    queues(a_queues),
    unk1B0(false),
    unk1B1(a_unk1B1)
{
    SetRequestId(*callback.object, Node130a390::unk08);
    SetReply(*callback.object, MakeUnique<bnet::Account::AuthResult>(DeleteAuthResult_1431400));
}

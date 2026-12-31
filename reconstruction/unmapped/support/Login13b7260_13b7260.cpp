// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1321020.h, unmapped/support/LoginRequest1437000.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// 0x13b7260 Login13b7260::Login13b7260
// CI hash: 0x13b7260 ??0Login13b7260@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD1PEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_session, a_username, a_password, a_client, a_queues, a_callback, a_reply: GUESS(low)
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: none.
#include "Login13b7260_13b7260.h"

// Sends the user name and the password in the name of the session and handles the reply. guess: the last argument of the base adds a step.
Login13b7260::Login13b7260(std::shared_ptr<Session> a_session, const char* a_username, const char* a_password, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_session, a_client, a_queues, std::move(a_callback), true)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<LoginRequest1437000>(&DeleteRequest_13b7050,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13b7860),
            a_session, a_username, a_password),
        CallbackQueues(nullptr)));
}

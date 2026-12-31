// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1320610.h, unmapped/support/LoginRequest1437000.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// 0x13c8410 Login13c8410::Login13c8410
// CI hash: 0x13c8410 ??0Login13c8410@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD1PEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_session, a_username, a_password, a_client, a_queues, a_callback, a_reply: GUESS(low)
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "Login13c8410_13c8410.h"

// Sends the user name and the password of a game account in the name of the session and handles the reply.
Login13c8410::Login13c8410(std::shared_ptr<Session> a_session, const char* a_username, const char* a_password, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_session, a_client, a_queues, std::move(a_callback), true)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<GameAccountLoginRequest14378b0>(&DeleteRequest_13c8200,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13c8a10),
            a_session, a_username, a_password),
        CallbackQueues(nullptr)));
}

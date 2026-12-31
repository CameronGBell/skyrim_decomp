// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1320610.h, and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// 0x13b04f0 Login13b04f0::Login13b04f0
// CI hash: 0x13b04f0 ??0Login13b04f0@@QEAA@V?$shared_ptr@VSession@@@std@@PEBDPEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_session, a_client, a_queues, a_callback, a_reply, a_value: GUESS(low)
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "Login13b04f0_13b04f0.h"

// Sends one text in the name of the session and handles the reply.
Login13b04f0::Login13b04f0(std::shared_ptr<Session> a_session, const char* a_value, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_session, a_client, a_queues, std::move(a_callback), false)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<Request1434fd0>(&DeleteRequest_13b02a0,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { this->HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13b0c60),
            a_session, a_value),
        CallbackQueues(nullptr)));
}

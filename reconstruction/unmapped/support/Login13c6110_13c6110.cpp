// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_13199c0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/LinkAccountRequest_1437200.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// 0x13c6110 Login13c6110::Login13c6110
// CI hash: 0x13c6110 ??0Login13c6110@@QEAA@V?$shared_ptr@VSession@@@std@@0PEBDPEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_secondSession, a_firstSession, a_text, a_client, a_queues, a_callback, a_reply: GUESS(low)
// Login1431f40, AuthCallback, CallbackQueues, ClientBase08: from unmapped/support/FreeFunction_1320610.h, labelled there
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "Login13c6110_13c6110.h"

// Links the account of the second session to that of the first and handles the reply.
Login13c6110::Login13c6110(std::shared_ptr<Session> a_secondSession, std::shared_ptr<Session> a_firstSession, const char* a_text, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_secondSession, a_client, a_queues, std::move(a_callback), false)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<LinkAccountRequest_1437200>(&DeleteRequest_13c5ee0,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13c6760),
            a_secondSession, a_firstSession, a_text),
        CallbackQueues(nullptr)));
}

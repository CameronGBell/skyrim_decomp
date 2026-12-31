// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_13199c0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/ResolveLinkRequest_1437410.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// 0x13c78a0 Login13c78a0::Login13c78a0
// CI hash: 0x13c78a0 ??0Login13c78a0@@QEAA@V?$shared_ptr@VSession@@@std@@00PEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_thirdSession, a_firstSession, a_secondSession, a_client, a_queues, a_callback, a_reply: GUESS(low)
// Login1431f40, AuthCallback, CallbackQueues, ClientBase08: from unmapped/support/FreeFunction_1320610.h, labelled there
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "Login13c78a0_13c78a0.h"

// Settles an external account link between the first and the second session in the name of the third and handles the reply.
Login13c78a0::Login13c78a0(std::shared_ptr<Session> a_thirdSession, std::shared_ptr<Session> a_firstSession, std::shared_ptr<Session> a_secondSession, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_thirdSession, a_client, a_queues, std::move(a_callback), false)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<ResolveExternalLinkRequest_1437660>(&DeleteRequest_13c7650,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13c7f60),
            a_thirdSession, a_firstSession, a_secondSession),
        CallbackQueues(nullptr)));
}

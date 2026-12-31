// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1321020.h, unmapped/support/FreeFunction_1305850.h, unmapped/support/LoginRequest1437000.h, unmapped/support/Optional1301920.h and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// 0x13c8ea0 Login13c8ea0::Login13c8ea0
// CI hash: 0x13c8ea0 ??0Login13c8ea0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUParams1321750@@_KPEAVClientBase08@@AEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@@Z
// a_session, a_client, a_queues, a_callback, a_reply, a_params, a_option: GUESS(low)
// Slot00: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "Login13c8ea0_13c8ea0.h"

// Sends the parameters, the option and two values read from the session and handles the reply. guess: the first is its language.
Login13c8ea0::Login13c8ea0(std::shared_ptr<Session> a_session, const Params1321750& a_params, std::uint64_t a_option, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback) :
    Login1431f40(a_session, a_client, a_queues, std::move(a_callback), false)
{
    Slot00(MakeRequestJob_13e55a0(
        MakeLoginRequest<Request1437ab0>(&DeleteRequest_13c8ca0,
            MakeLoginReply([this](LoginReplyCallback::Base::Params&& a_reply) { this->HandleReply_1434090(std::move(a_reply)); }, &DestroyHandler_13c94a0),
            a_params, a_option, Function1305850(a_session.get()), GetSessionValue1305380(a_session.get())),
        CallbackQueues(nullptr)));
}

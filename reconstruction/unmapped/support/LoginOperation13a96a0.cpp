// Source exposure: mixed (the pinned image listing; the included unmapped/support/LoginOperation13a96a0.h, labelled there).
// Code origin: written from the pinned image listing; the way the callbacks and the request jobs are made is that of the merged Login13b7260_13b7260.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13a96a0 LoginOperation13a96a0<LoginHandlers13a96a0>::SendFollowUpRequests
// 0x1432830 LoginOperation13a96a0<LoginHandlers1432830>::SendFollowUpRequests
// CI hash: 0x13a96a0 ?SendFollowUpRequests@?$LoginOperation13a96a0@ULoginHandlers13a96a0@@@@QEAAXXZ
// CI hash: 0x1432830 ?SendFollowUpRequests@?$LoginOperation13a96a0@ULoginHandlers1432830@@@@QEAAXXZ
// jobs, client, job: GUESS(low)
// Adapted bodies: none in this file; MakeConnectJob in the header follows MakeLoginRequest of unmapped/support/RequestJob1446840.h (this project, CC0-1.0).
#include "LoginOperation13a96a0.h"

#include <utility>

// Asks for the account, for the notification systems and for a connection to the notifications, the last two only when the settings want them: nothing of this for kind 3, only the account for kind 0xB. Then starts one more request.
template <class Handlers>
void LoginOperation13a96a0<Handlers>::SendFollowUpRequests()
{
    // The base that takes on the jobs.
    SecondaryBase130a390& jobs = *this;
    if (source.GetShared_1305a30()->GetKind_1308b50() != kKind3) {
        jobs.Slot00(MakeRequestJob_13e55a0(
            MakeUnique<AccountRequest13addd0>(&DeleteAccountRequest_13a6e10, source.GetSession_13056d0(),
                MakeUnique<AccountCallback>(&DeleteAccountCallback_13a6b50,
                    [this](AccountCallback::Base::Params&& a_reply) { HandleAccountReply(std::move(a_reply)); }, &Handlers::DestroyAccountHandler)),
            CallbackQueues(nullptr)));

        if (source.GetShared_1305a30()->GetKind_1308b50() != kKindB) {
            if (GetOnlineState_12fc810()->WantsNotificationSystems_12fe120()) {
                jobs.Slot00(MakeRequestJob_13e55a0(
                    source.GetShared_1305a30()->GetNotifications_1308a40()->MakeSystemsRequest_13951a0(
                        SystemsCallback([this](SystemsCallback::Base::Params a_reply) { OnSystemsReply(a_reply); }, &Handlers::DestroySystemsHandler)),
                    CallbackQueues(nullptr)));
            }

            if (GetOnlineState_12fc810()->WantsNotifications_12fe100()) {
                ConnectJob1425410* const job = MakeConnectJob(source, unk180, CallbackQueues(nullptr),
                    [this](ConnectCallback::Base::Params a_reply) { OnConnectReply(a_reply); }, &Handlers::DestroyConnectHandler);
                jobs.Slot00(bnet::UniquePtr<PrimaryBase130a390>(job, &DeleteJob_138be50));
            }
        }
    }

    if (source.GetShared_1305a30()->HasUnk18_1308e30()) {
        const State1305b10* const client = Function12fc5f0()->inner1A70.state;
        if (client->flagB958 != 0 && client->flagB959 == 0) {
            StartKind2Request_12f7310(source,
                ReportCallback12f7310([](ReportCallback12f7310::Params a_reply) { ReportResult(a_reply); }, &Handlers::DestroyReportHandler));
        }
    }
}

template void LoginOperation13a96a0<LoginHandlers13a96a0>::SendFollowUpRequests();
template void LoginOperation13a96a0<LoginHandlers1432830>::SendFollowUpRequests();

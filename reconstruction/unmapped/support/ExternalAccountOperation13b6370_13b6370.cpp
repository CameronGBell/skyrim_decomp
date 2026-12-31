// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the way the callback and the request job are made is that of the merged Login13b7260_13b7260.cpp; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13b6370 ExternalAccountOperation13b6370::ExternalAccountOperation13b6370
// CI hash: 0x13b6370 ??0ExternalAccountOperation13b6370@@QEAA@AEBUAccountInfoParams1324660@@PEBDAEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@VExternalAccountInfoResult@Account@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@@Z
// Adapted bodies: the constructor's last statement follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "ExternalAccountOperation13b6370_13b6370.h"

#include <utility>

// Notes the operation's number in the callback, then sends the token and handles the reply.
ExternalAccountOperation13b6370::ExternalAccountOperation13b6370(const AccountInfoParams1324660& a_params, const char* a_text, const CallbackQueues& a_queues, bnet::UniquePtr<AccountInfoCallback>&& a_callback) :
    callback(std::move(a_callback)),
    queues(a_queues),
    progress(0.0f)
{
    callback->params.requestId = GetNumber();
    unk174 = 1.0f;
    Slot00(MakeRequestJob_13e55a0(
        MakeUnique<AccountInfoRequest1436220>(&DeleteAccountInfoRequest_13b61e0, a_params, a_text,
            MakeUnique<AccountInfoCallback>(&DeleteAccountInfoCallback_12a8fe0, ExternalAccountHandler13b5ec0{this}, &DestroyAccountInfoHandler_13b6db0)),
        CallbackQueues(nullptr)));
}

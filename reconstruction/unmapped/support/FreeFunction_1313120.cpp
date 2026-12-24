// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x13128e0 (unmapped/support/FreeFunction_13128e0), the same function for another request; that unit is an original reconstruction written from the pinned image listing.
// 0x1313120 DebitByExternalId1313120
// CI hash: 0x1313120 ?DebitByExternalId1313120@@YA?AVObj13109a0@@_K0PEBD_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: unmapped/support/FreeFunction_13128e0.cpp (this project, CC0-1.0): the whole body.
#include "FreeFunction_1313120.h"

// Takes from the wallet of a session's user, or ends at once with a code when the service is not ready or the session is unknown.
Obj13109a0 DebitByExternalId1313120(std::uint64_t a_sessionId, std::uint64_t a_amount, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory)
{
    if (!IsServiceReady_12fce70()) {
        return FinishWithCode_13109a0(0x1000000000006, a_factory->MakeResponse());
    }

    WalletResponsePtr response = MakeWalletResponse(a_factory, a_sessionId);
    std::shared_ptr<Session> session = FindSession_13050d0(a_sessionId);
    if (g_noSession_3358030 == session) {
        return FinishWithCode_13109a0(0x3000000000000, std::move(response));
    }

    return GetWalletServiceRoot_12fc5f0()->queue->Submit_13485b0(
        MakeReleasing<DebitByExternalIdRequest_13a3680>(&ReleaseRequest_130f9c0, session, a_amount, a_externalId, a_globalWallet, std::move(response)));
}

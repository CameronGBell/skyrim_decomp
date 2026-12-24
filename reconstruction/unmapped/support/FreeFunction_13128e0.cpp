// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13128e0 CreditByExternalId13128e0
// CI hash: 0x13128e0 ?CreditByExternalId13128e0@@YA?AVObj13109a0@@_K0PEBD_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: none.
#include "FreeFunction_13128e0.h"

// Adds to the wallet of a session's user, or ends at once with a code when the service is not ready or the session is unknown.
Obj13109a0 CreditByExternalId13128e0(std::uint64_t a_sessionId, std::uint64_t a_amount, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory)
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
        MakeReleasing<CreditByExternalIdRequest_13a2730>(&ReleaseRequest_130f980, session, a_amount, a_externalId, a_globalWallet, std::move(response)));
}

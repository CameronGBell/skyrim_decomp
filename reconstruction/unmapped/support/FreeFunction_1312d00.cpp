// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x13128e0 (unmapped/support/FreeFunction_13128e0), the same function for another request; that unit is an original reconstruction written from the pinned image listing.
// 0x1312d00 CreditById1312d00
// CI hash: 0x1312d00 ?CreditById1312d00@@YA?AVObj13109a0@@_K00_NPEAVWalletResponseFactory@@@Z
// Adapted bodies: unmapped/support/FreeFunction_13128e0.cpp (this project, CC0-1.0): the whole body.
#include "FreeFunction_1312d00.h"

// Adds to the wallet of a session's user, or ends at once with a code when the service is not ready or the session is unknown.
Obj13109a0 CreditById1312d00(std::uint64_t a_sessionId, std::uint64_t a_amount, std::uint64_t a_currencyId, bool a_globalWallet, WalletResponseFactory* a_factory)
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
        MakeReleasing<CreditByIdRequest_13a2990>(&ReleaseRequest_130f980, session, a_amount, a_currencyId, a_globalWallet, std::move(response)));
}

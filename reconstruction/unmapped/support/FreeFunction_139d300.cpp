// Source exposure: mixed (the pinned image listing; merged headers WebRequest_1353b50.h, QueryRequest1424430.h and QueryRequest143d6d0.h).
// Code origin: original reconstruction from the pinned image listing; reuses QueryRequest1424430.h, QueryRequest143d6d0.h and WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x139d300 WalletBalanceRequest139d300::WalletBalanceRequest139d300
// Adapted bodies: none
#include "FreeFunction_139d300.h"

// Builds the wallet balance request URL, configures default headers and session, and finalizes header setup.
WalletBalanceRequest139d300::WalletBalanceRequest139d300(
    std::shared_ptr<Session>        a_session,
    std::uint64_t                   a_currencyId,
    OptionalFlag                    a_globalWallet,
    RequestCallback<Reply139d050>&& a_callback) :
    WebRequest<Reply139d050>(
        kServiceStore,
        MakePath139d300(a_currencyId, a_globalWallet).GetPath(),
        kMethodGet,
        std::move(a_callback),
        false,
        false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
}

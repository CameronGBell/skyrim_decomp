// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers WebRequest_1353b50.h and HookAllocator12655f0.h).
// Code origin: original reconstruction from the pinned image listing following QueryRequest14242a0.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x139f2e0 UserWalletsRequest139f2e0::UserWalletsRequest139f2e0

#include "FreeFunction_139f2e0.h"

// Construct the user-wallets web request with query parameters, default headers, and session token.
UserWalletsRequest139f2e0::UserWalletsRequest139f2e0(std::shared_ptr<Session> a_session, CurrencyIdList139f2e0 a_currencyIds,
    OptionalFlag a_globalWallet, RequestCallback<Reply139f230>&& a_callback) :
    WebRequest<Reply139f230>(kServiceStore, MakePath139f2e0(a_currencyIds, a_globalWallet).text.Get(), kMethodGet,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
}

// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1310200 Function1310200
// Adapted bodies: none
// CI hash: 0x1310200 ?Function1310200@@YAPEAVWalletCreditRequest1310200@@AEBV?$shared_ptr@UOwner1310200@@@std@@AEB_KAEBQEBDAEB_N$$QEAUOwnedResponse1310200@@@Z
#include "FreeFunction_1310200.h"

#include <new>
#include <utility>

// Creates the credit request in memory from the global hook. The request always gets a global-wallet value.
WalletCreditRequest1310200* Function1310200(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const char* const& a_currencyExternalId, const bool& a_globalWallet, OwnedResponse1310200&& a_response)
{
    void* const memory = gGlobalAllocFn(sizeof(WalletCreditRequest1310200));
    return new (memory) WalletCreditRequest1310200(a_owner, a_amount, a_currencyExternalId, OptionalBool1310200(a_globalWallet), std::move(a_response));
}

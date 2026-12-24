// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the request is the debit request and the currency is given by number.
// SPDX-License-Identifier: CC0-1.0
// 0x1310620 Function1310620
// Adapted bodies: Function1310200, reconstruction/unmapped/support/FreeFunction_1310200.cpp, same change, CC0-1.0.
// CI hash: 0x1310620 ?Function1310620@@YAPEAVWalletDebitRequest13104c0@@AEBV?$shared_ptr@UOwner1310200@@@std@@AEB_K1AEB_N$$QEAUOwnedResponse1310200@@@Z
#include "FreeFunction_1310620.h"

#include <new>
#include <utility>

// Creates the debit request in memory from the global hook. The request always gets a global-wallet value.
WalletDebitRequest13104c0* Function1310620(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const std::uint64_t& a_currencyId, const bool& a_globalWallet, OwnedResponse1310200&& a_response)
{
    void* const memory = gGlobalAllocFn(sizeof(WalletDebitRequest13104c0));
    return new (memory) WalletDebitRequest13104c0(a_owner, a_amount, a_currencyId, OptionalBool1310200(a_globalWallet), std::move(a_response));
}

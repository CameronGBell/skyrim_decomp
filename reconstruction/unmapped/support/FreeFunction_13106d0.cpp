// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the request is the debit request, the currency is given by number and the caller passes the optional value itself.
// SPDX-License-Identifier: CC0-1.0
// 0x13106d0 Function13106d0
// CI hash: 0x13106d0 ?Function13106d0@@YAPEAVWalletDebitRequest13104c0@@AEBV?$shared_ptr@UOwner1310200@@@std@@AEB_K1$$QEAUOptionalBool1310200@@$$QEAUOwnedResponse1310200@@@Z
// Adapted bodies: Function1310200, reconstruction/unmapped/support/FreeFunction_1310200.cpp, same change, CC0-1.0.
#include "FreeFunction_13106d0.h"

#include <new>
#include <utility>

// Creates the debit request in memory from the global hook. The caller says whether a global-wallet value is given.
WalletDebitRequest13104c0* Function13106d0(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const std::uint64_t& a_currencyId, OptionalBool1310200&& a_globalWallet, OwnedResponse1310200&& a_response)
{
    void* const memory = gGlobalAllocFn(sizeof(WalletDebitRequest13104c0));
    return new (memory) WalletDebitRequest13104c0(a_owner, a_amount, a_currencyId, std::move(a_globalWallet), std::move(a_response));
}

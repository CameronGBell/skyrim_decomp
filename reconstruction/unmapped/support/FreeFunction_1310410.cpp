// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the currency is given by number and the caller passes the optional value itself.
// SPDX-License-Identifier: CC0-1.0
// 0x1310410 Function1310410
// CI hash: 0x1310410 ?Function1310410@@YAPEAVWalletCreditRequest1310200@@AEBV?$shared_ptr@UOwner1310200@@@std@@AEB_K1$$QEAUOptionalBool1310200@@$$QEAUOwnedResponse1310200@@@Z
// Adapted bodies: Function1310200, reconstruction/unmapped/support/FreeFunction_1310200.cpp, same change, CC0-1.0.
#include "FreeFunction_1310410.h"

#include <new>
#include <utility>

// Creates the credit request in memory from the global hook. The caller says whether a global-wallet value is given.
WalletCreditRequest1310200* Function1310410(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const std::uint64_t& a_currencyId, OptionalBool1310200&& a_globalWallet, OwnedResponse1310200&& a_response)
{
    void* const memory = gGlobalAllocFn(sizeof(WalletCreditRequest1310200));
    return new (memory) WalletCreditRequest1310200(a_owner, a_amount, a_currencyId, std::move(a_globalWallet), std::move(a_response));
}

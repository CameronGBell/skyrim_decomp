// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the request is the debit request and the currency is given by number.
// SPDX-License-Identifier: CC0-1.0
// Function1310620, a_owner, a_amount, a_currencyId, a_globalWallet, a_response: GUESS(low)
// WalletDebitRequest13104c0, Owner1310200, OptionalBool1310200, OwnedResponse1310200, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// WalletDebitRequest13104c0 is the class whose destructor the merged Obj13a3bb0.h holds; FreeFunction_13104c0.h says why it is not used.
#pragma once

#include "FreeFunction_13104c0.h"

WalletDebitRequest13104c0* Function1310620(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const std::uint64_t& a_currencyId, const bool& a_globalWallet, OwnedResponse1310200&& a_response);  // compared: 0x1310620

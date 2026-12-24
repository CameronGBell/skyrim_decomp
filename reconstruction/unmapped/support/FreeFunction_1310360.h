// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the currency is given by number.
// SPDX-License-Identifier: CC0-1.0
// Function1310360, a_owner, a_amount, a_currencyId, a_globalWallet, a_response: GUESS(low)
// WalletCreditRequest1310200, Owner1310200, OptionalBool1310200, OwnedResponse1310200, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// WalletCreditRequest1310200 is the class whose destructor the merged Obj13a2d80.h holds; FreeFunction_1310200.h says why it is not used.
#pragma once

#include "FreeFunction_1310200.h"

WalletCreditRequest1310200* Function1310360(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const std::uint64_t& a_currencyId, const bool& a_globalWallet, OwnedResponse1310200&& a_response);  // compared: 0x1310360

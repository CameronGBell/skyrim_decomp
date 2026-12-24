// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the request is the debit request and the caller passes the optional value itself.
// SPDX-License-Identifier: CC0-1.0
// Function1310570, a_owner, a_amount, a_currencyExternalId, a_globalWallet, a_response: GUESS(low)
// WalletDebitRequest13104c0, Owner1310200, OptionalBool1310200, OwnedResponse1310200, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include "FreeFunction_13104c0.h"

WalletDebitRequest13104c0* Function1310570(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const char* const& a_currencyExternalId, OptionalBool1310200&& a_globalWallet, OwnedResponse1310200&& a_response);  // compared: 0x1310570

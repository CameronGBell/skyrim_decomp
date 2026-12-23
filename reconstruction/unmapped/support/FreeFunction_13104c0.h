// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: written from the pinned image listing as a twin of 0x1310200 (unmapped/support/FreeFunction_1310200), with the same body; here the request is the debit request.
// SPDX-License-Identifier: CC0-1.0
// Function13104c0, WalletDebitRequest13104c0 and every parameter name: GUESS(low) STANDIN
// ServiceRequest, Response13a31b0, gGlobalAllocFn, Owner1310200, OptionalBool1310200, OwnedResponse1310200: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1310200.h"

// The request that takes money from a wallet. It sends the same values as the credit request.
// The merged Obj13a3bb0.h has the destructor of this class on a placeholder of the same size, Obj13a3bb0, which has only a default constructor, no
// typed base and none of the other slots.
class WalletDebitRequest13104c0 : public ServiceRequest<Response13a31b0>
{
public:
    WalletDebitRequest13104c0(std::shared_ptr<Owner1310200> a_owner, std::uint64_t a_amount, const char* a_currencyExternalId, OptionalBool1310200 a_globalWallet, OwnedResponse1310200&& a_response);  // 0x13a3680
    WalletDebitRequest13104c0(std::shared_ptr<Owner1310200> a_owner, std::uint64_t a_amount, std::uint64_t a_currencyId, OptionalBool1310200 a_globalWallet, OwnedResponse1310200&& a_response);  // 0x13a38e0
    ~WalletDebitRequest13104c0() override;  // 00, deleting destructor at 0x13a3bb0
    void Unk_03() override;  // 03, at 0x13a3c30
    // Inherited: the table of the base has 0x13a3280 here too. It is declared again because the merged ServiceRequest leaves the
    // slot pure. The merged Obj13a3280.h gives that function an argument and a result, which ServiceRequest does not show.
    void Unk_04() override;  // 04, at 0x13a3280
};
static_assert(sizeof(WalletDebitRequest13104c0) == 0x23040, "WalletDebitRequest13104c0 size");

WalletDebitRequest13104c0* Function13104c0(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const char* const& a_currencyExternalId, const bool& a_globalWallet, OwnedResponse1310200&& a_response);  // compared: 0x13104c0

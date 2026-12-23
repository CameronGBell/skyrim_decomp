// Source exposure: mixed (the pinned image listing; the merged ServiceRequest headers it includes, which state their own sources).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1310200, WalletCreditRequest1310200, Owner1310200, OptionalBool1310200, OwnedResponse1310200 and every member and parameter name: GUESS(low) STANDIN; Owner1310200 is not identified
// ServiceRequest, Response13a31b0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "ServiceRequest_13a31b0.h"

// The object the shared pointer keeps alive; its type is unknown.
struct Owner1310200;

// A bool that may be absent. Moving from it leaves it empty, and destroying it empties it.
struct OptionalBool1310200
{
    explicit OptionalBool1310200(bool a_value) : hasValue(true) { value = a_value; }
    OptionalBool1310200(OptionalBool1310200&& a_other) : hasValue(a_other.hasValue)
    {
        if (hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }
    ~OptionalBool1310200() { hasValue = false; }

    bool value;     // 00
    bool hasValue;  // 01
};
static_assert(sizeof(OptionalBool1310200) == 0x2, "OptionalBool1310200 size");

// A response and the function that releases it. The request's constructor takes both and leaves nulls.
struct OwnedResponse1310200
{
    Response13a31b0* response;  // 00
    void (*release)(void*);     // 08
};
static_assert(sizeof(OwnedResponse1310200) == 0x10, "OwnedResponse1310200 size");

// The request that adds money to a wallet. The parameters are named after what it sends: the amount, the
// currency, given by an outside name or by a number, and whether the wallet is the global one.
// The merged Obj13a2d80.h has the destructor of this class on a placeholder of the same size, Obj13a2d80, which has only a default constructor, no
// typed base and none of the other slots.
class WalletCreditRequest1310200 : public ServiceRequest<Response13a31b0>
{
public:
    WalletCreditRequest1310200(std::shared_ptr<Owner1310200> a_owner, std::uint64_t a_amount, const char* a_currencyExternalId, OptionalBool1310200 a_globalWallet, OwnedResponse1310200&& a_response);  // 0x13a2730
    WalletCreditRequest1310200(std::shared_ptr<Owner1310200> a_owner, std::uint64_t a_amount, std::uint64_t a_currencyId, OptionalBool1310200 a_globalWallet, OwnedResponse1310200&& a_response);  // 0x13a2990
    ~WalletCreditRequest1310200() override;  // 00, deleting destructor at 0x13a2d80
    void Unk_03() override;  // 03, at 0x13a2f20
    // Inherited: the table of the base has 0x13a3280 here too. It is declared again because the merged ServiceRequest leaves the
    // slot pure. The merged Obj13a3280.h gives that function an argument and a result, which ServiceRequest does not show.
    void Unk_04() override;  // 04, at 0x13a3280
};
static_assert(sizeof(WalletCreditRequest1310200) == 0x23040, "WalletCreditRequest1310200 size");

WalletCreditRequest1310200* Function1310200(const std::shared_ptr<Owner1310200>& a_owner, const std::uint64_t& a_amount, const char* const& a_currencyExternalId, const bool& a_globalWallet, OwnedResponse1310200&& a_response);  // compared: 0x1310200

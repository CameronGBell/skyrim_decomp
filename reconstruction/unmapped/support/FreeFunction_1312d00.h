// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x13128e0 (unmapped/support/FreeFunction_13128e0), the same function for another request; that unit is an original reconstruction written from the pinned image listing.
// CreditByIdRequest_13a2990, CreditById1312d00, a_amount, a_currencyId, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// The other names are labelled in the included header.
#pragma once

#include "FreeFunction_13128e0.h"

// The wallet credit request that names the currency by its id.
class CreditByIdRequest_13a2990 : public ServiceRequest<WalletResponse>
{
public:
    CreditByIdRequest_13a2990(std::shared_ptr<Session> a_session, std::uint64_t a_amount, std::uint64_t a_currencyId, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x13a2990, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(CreditByIdRequest_13a2990) == 0x23040, "CreditByIdRequest_13a2990 size");

Obj13109a0 CreditById1312d00(std::uint64_t a_sessionId, std::uint64_t a_amount, std::uint64_t a_currencyId, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x1312d00

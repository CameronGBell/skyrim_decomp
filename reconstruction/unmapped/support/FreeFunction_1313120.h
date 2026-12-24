// Source exposure: mixed (the pinned image listing and its strings; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x13128e0 (unmapped/support/FreeFunction_13128e0), the same function for another request; that unit is an original reconstruction written from the pinned image listing.
// DebitByExternalIdRequest_13a3680, DebitByExternalId1313120, a_amount, a_externalId, a_globalWallet: GUESS(low); after the path and field names that the request's constructor writes
// ReleaseRequest_130f9c0: GUESS(low)
// The other names are labelled in the included header.
#pragma once

#include "FreeFunction_13128e0.h"

void ReleaseRequest_130f9c0(void* a_request);  // 0x130f9c0, declared only

// The wallet debit request that names the currency by its external id.
class DebitByExternalIdRequest_13a3680 : public ServiceRequest<WalletResponse>
{
public:
    DebitByExternalIdRequest_13a3680(std::shared_ptr<Session> a_session, std::uint64_t a_amount, const char* a_externalId, OptionalFlag a_globalWallet, WalletResponsePtr&& a_response);  // 0x13a3680, declared only

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(DebitByExternalIdRequest_13a3680) == 0x23040, "DebitByExternalIdRequest_13a3680 size");

Obj13109a0 DebitByExternalId1313120(std::uint64_t a_sessionId, std::uint64_t a_amount, const char* a_externalId, bool a_globalWallet, WalletResponseFactory* a_factory);  // compared: 0x1313120

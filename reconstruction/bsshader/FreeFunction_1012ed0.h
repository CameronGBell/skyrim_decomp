// Source exposure: mixed (the pinned image listing; community declarations for member names).
// Code origin: original reconstruction from the pinned image listing; the interfaces and description follow the public Direct3D 11 API, with member names as CommonLibSSE-NG declares them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ID3D11Device, ID3D11Query, D3D11_QUERY_DESC: GUESS(low) STANDIN
// CreateQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Query, MiscFlags, kOcclusionQuery, kQueryCount, g_occlusionQueries, g_device1012ed0, Function1012ed0: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_20, Unk_21, Unk_22, Unk_23: GUESS(low)
#pragma once

#include <cstdint>

struct ID3D11Query;

// What kind of query to create.
struct D3D11_QUERY_DESC
{
    std::uint32_t Query;
    std::uint32_t MiscFlags;
};

// The graphics device, as far as its query factory.
struct ID3D11Device
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_10() = 0;
    virtual void Unk_11() = 0;
    virtual void Unk_12() = 0;
    virtual void Unk_13() = 0;
    virtual void Unk_14() = 0;
    virtual void Unk_15() = 0;
    virtual void Unk_16() = 0;
    virtual void Unk_17() = 0;
    virtual void Unk_18() = 0;
    virtual void Unk_19() = 0;
    virtual void Unk_20() = 0;
    virtual void Unk_21() = 0;
    virtual void Unk_22() = 0;
    virtual void Unk_23() = 0;
    virtual long CreateQuery(const D3D11_QUERY_DESC* a_desc, ID3D11Query** a_query) = 0;
};

constexpr std::uint32_t kOcclusionQuery = 1;
constexpr std::uint32_t kQueryCount = 64;

extern ID3D11Device* g_device1012ed0;
extern ID3D11Query*  g_occlusionQueries[kQueryCount];

// Creates the pool of occlusion queries.
void Function1012ed0();  // compared: 0x1012ed0

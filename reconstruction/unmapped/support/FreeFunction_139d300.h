// Source exposure: mixed (the pinned image listing; merged headers WebRequest_1353b50.h, QueryRequest1424430.h and QueryRequest143d6d0.h).
// Code origin: original reconstruction from the pinned image listing; reuses QueryRequest1424430.h, QueryRequest143d6d0.h and WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// WalletBalanceRequest139d300, MakePath139d300, g_path1b00d58, g_name1b010e0, g_name1b010d0, a_session, a_currencyId, a_globalWallet, a_callback: GUESS(low) STANDIN
// WebRequest, Reply139d050, RequestCallback, Session, OptionalFlag, QueryUrl1424430, NumberText139deb0, g_format1af4438, g_true, g_false: from included headers, labelled there
#pragma once

#include <cstdint>
#include <memory>
#include <utility>

#include "../../bssystem/WebRequest_1353b50.h"
#include "QueryRequest1424430.h"
#include "QueryRequest143d6d0.h"

extern const char g_path1b00d58[];  // 0x1b00d58
extern const char g_name1b010e0[];  // 0x1b010e0
extern const char g_name1b010d0[];  // 0x1b010d0

// Builds the query path with the currency id and optional global-wallet flag.
inline QueryUrl1424430 MakePath139d300(std::uint64_t a_currencyId, OptionalFlag a_globalWallet);

inline QueryUrl1424430 MakePath139d300(std::uint64_t a_currencyId, OptionalFlag a_globalWallet)
{
    QueryUrl1424430 path(g_path1b00d58);
    path.AddParameter(g_name1b010e0, NumberText139deb0().SetFormatted(g_format1af4438, a_currencyId).Get());
    if (a_globalWallet.hasValue) {
        path.AddParameter(g_name1b010d0, a_globalWallet.value ? g_true : g_false);
    }
    return path;
}

// noinline: own body at 0x139d050, compared by the merged unit bssystem/WebRequest_1353b50.cpp
extern template WebRequest<Reply139d050>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply139d050>&&, bool, bool);

// Web request fetching a wallet balance for a currency id and optional global flag.
class WalletBalanceRequest139d300 : public WebRequest<Reply139d050>
{
public:
    WalletBalanceRequest139d300(
        std::shared_ptr<Session>        a_session,
        std::uint64_t                   a_currencyId,
        OptionalFlag                    a_globalWallet,
        RequestCallback<Reply139d050>&& a_callback);  // compared: 0x139d300
    ~WalletBalanceRequest139d300() override;
};
static_assert(sizeof(WalletBalanceRequest139d300) == 0x23040, "WalletBalanceRequest139d300 size");

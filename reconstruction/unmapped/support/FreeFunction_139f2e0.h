// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers WebRequest_1353b50.h and HookAllocator12655f0.h).
// Code origin: original reconstruction from the pinned image listing following QueryRequest14242a0.
// Adapted bodies: none.
// UserWalletsRequest139f2e0, InlineText139f2e0, CurrencyId139f2e0, CurrencyIdList139f2e0, UrlPath139f2e0, AddParameter13e5fe0, MakePath139f2e0, g_path1b01158, g_currencyIdParam1b010f0, g_globalWalletParam1b010d0: GUESS(low) STANDIN
// Get, heap, length, inlineText, items, count, text, unkFC0, unkFC1, kSeparator139f2e0, a_session, a_currencyIds, a_globalWallet, a_callback, a_url, a_name, a_value, a_text, a_separator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

#include "../../bssystem/WebRequest_1353b50.h"
#include "../../std/HookAllocator12655f0.h"

extern const char g_path1b01158[];               // external: 0x1b01158
extern const char g_currencyIdParam1b010f0[];    // external: 0x1b010f0
extern const char g_globalWalletParam1b010d0[];  // external: 0x1b010d0

// Small-buffer string storing up to Room bytes inline before spilling to the hook-allocated vector.
template <std::size_t Room>
struct InlineText139f2e0
{
    // Return the active character buffer.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[Room];  // 20
};

using CurrencyId139f2e0 = InlineText139f2e0<0x50>;
static_assert(sizeof(CurrencyId139f2e0) == 0x70, "CurrencyId139f2e0 size");

struct CurrencyIdList139f2e0
{
    const CurrencyId139f2e0* begin() const { return items; }
    const CurrencyId139f2e0* end() const { return items + count; }

    const CurrencyId139f2e0* items;  // 00
    std::size_t              count;  // 08
};
static_assert(sizeof(CurrencyIdList139f2e0) == 0x10, "CurrencyIdList139f2e0 size");

class UrlPath139f2e0
{
public:
    UrlPath139f2e0(const char* a_text, char a_separator);  // callee at 0x13e59d0

    InlineText139f2e0<0xFA0> text;    // 000
    std::uint8_t             unkFC0;  // FC0
    std::uint8_t             unkFC1;  // FC1
};
static_assert(sizeof(UrlPath139f2e0) == 0xFC8, "UrlPath139f2e0 size");

constexpr char kSeparator139f2e0 = '&';

// Append one named query parameter to a_url.
void AddParameter13e5fe0(UrlPath139f2e0* a_url, const char* a_name, const char* a_value);  // callee at 0x13e5fe0

// Build the wallet query path with all currency IDs and optional global-wallet flag.
inline UrlPath139f2e0 MakePath139f2e0(CurrencyIdList139f2e0 a_currencyIds, OptionalFlag a_globalWallet)
{
    UrlPath139f2e0 path(g_path1b01158, kSeparator139f2e0);
    for (const CurrencyId139f2e0& id : a_currencyIds) {
        AddParameter13e5fe0(&path, g_currencyIdParam1b010f0, id.Get());
    }
    if (a_globalWallet.hasValue) {
        AddParameter13e5fe0(&path, g_globalWalletParam1b010d0, a_globalWallet.value ? g_true : g_false);
    }
    return path;
}

// noinline: target calls this WebRequest constructor instantiation out of line at 0x139f230 (bound by compare)
template <>
WebRequest<Reply139f230>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply139f230>&&, bool, bool);  // callee at 0x139f230

// Request for user wallets filtered by external currency IDs and optional global-wallet flag.
class UserWalletsRequest139f2e0 : public WebRequest<Reply139f230>
{
public:
    UserWalletsRequest139f2e0(std::shared_ptr<Session> a_session, CurrencyIdList139f2e0 a_currencyIds, OptionalFlag a_globalWallet,
        RequestCallback<Reply139f230>&& a_callback);  // compared: 0x139f2e0
    ~UserWalletsRequest139f2e0() override;
};
static_assert(sizeof(UserWalletsRequest139f2e0) == 0x23040, "UserWalletsRequest139f2e0 size");

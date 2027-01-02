// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13851e0, Slice_13851e0, Endpoint_13851e0, MemCmp_128ec60, ParseScheme_13dc180, ParseHost_13dbd60, g_httpScheme_20d6018, g_httpsPrefix_20d6020, g_wsScheme_20d6028, g_wssPrefix_20d6030: GUESS(low) STANDIN
// StrLen_128eb90: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// SetHost_1384e20, data, len, unk00, port440, secure442, protocol444, a_url, a_port, a_out, a_str, a_lhs, a_rhs, a_count, a_in, a_data, a_len, scheme, host: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"

struct Slice_13851e0
{
    const char* data;  // 00
    std::size_t len;   // 08
};
static_assert(sizeof(Slice_13851e0) == 0x10, "Slice_13851e0 size");

extern const char* g_httpScheme_20d6018;
extern const char* g_httpsPrefix_20d6020;
extern const char* g_wsScheme_20d6028;
extern const char* g_wssPrefix_20d6030;

int         MemCmp_128ec60(const void* a_lhs, const void* a_rhs, std::size_t a_count);     // callee: 0x128ec60
void        ParseScheme_13dc180(Slice_13851e0* a_out, const Slice_13851e0& a_in);          // callee: 0x13dc180
void        ParseHost_13dbd60(Slice_13851e0* a_out, const Slice_13851e0& a_in);            // callee: 0x13dbd60

struct Endpoint_13851e0
{
    void SetHost_1384e20(const char* a_data, std::size_t a_len);  // callee: 0x1384e20

    std::uint8_t  unk00[0x440];  // 000
    std::uint16_t port440;       // 440
    bool          secure442;     // 442
    std::uint32_t protocol444;   // 444
};
static_assert(offsetof(Endpoint_13851e0, port440) == 0x440, "Endpoint_13851e0::port440 offset");
static_assert(offsetof(Endpoint_13851e0, secure442) == 0x442, "Endpoint_13851e0::secure442 offset");
static_assert(offsetof(Endpoint_13851e0, protocol444) == 0x444, "Endpoint_13851e0::protocol444 offset");

void Function13851e0(const char* a_url, std::uint16_t a_port, Endpoint_13851e0* a_out);  // compared: 0x13851e0

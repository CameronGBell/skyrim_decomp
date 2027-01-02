// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB function boundaries).
// Code origin: original reconstruction from the pinned image listing, over the merged text type NarrowText.
// SPDX-License-Identifier: CC0-1.0
// GetPort_1384aa0: GUESS(low); the name unmapped/support/FreeFunction_1342b60.h already gives its callee
// ParsePort_13da830, FindPort_13dbff0, Equals1384aa0, kHttpPort1384aa0, kHttpsPort1384aa0, g_schemeEnd_1afd6b8, a_text, a_out, a_in, a_url, a_default, a_other, text, port, scheme: GUESS(low)
// NarrowText, Slice_13851e0, ParseScheme_13dc180, RecordUpdates, CountCharacters_128eb90, MemCmp_128ec60, g_httpScheme_20d6018, g_httpsPrefix_20d6020, g_wsScheme_20d6028, g_wssPrefix_20d6030: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "FreeFunction_13851e0.h"
#include "NarrowText_13341e0.h"

// The ports used when a URL names a scheme but no port.
constexpr std::uint16_t kHttpPort1384aa0 = 80;
constexpr std::uint16_t kHttpsPort1384aa0 = 443;

extern const char g_schemeEnd_1afd6b8[];  // data at 0x1afd6b8; what follows the scheme of a URL

void          FindPort_13dbff0(Slice_13851e0* a_out, const Slice_13851e0& a_in);  // callee at 0x13dbff0
std::uint16_t ParsePort_13da830(const char* a_text);                             // callee at 0x13da830

std::uint16_t GetPort_1384aa0(const char* a_url, std::uint16_t a_default);  // compared: 0x1384aa0

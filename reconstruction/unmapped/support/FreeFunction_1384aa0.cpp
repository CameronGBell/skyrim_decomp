// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB function boundaries).
// Code origin: original reconstruction from the pinned image listing, over the merged text type NarrowText.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1384aa0 GetPort_1384aa0
// CI hash: 0x1384aa0 ?GetPort_1384aa0@@YAGPEBDG@Z
// Adapted bodies: none.
#include "FreeFunction_1384aa0.h"

#include <algorithm>

// Compares a text with another one, terminators included.
inline bool Equals1384aa0(const NarrowText<0x100>& a_text, const char* a_other)
{
    return MemCmp_128ec60(a_text.CStr(), a_other, std::min(a_text.length + 1, RecordUpdates::CountCharacters_128eb90(a_other) + 1)) == 0;
}

// The port a URL names, else the usual one of its scheme, else the given one.
std::uint16_t GetPort_1384aa0(const char* a_url, std::uint16_t a_default)
{
    NarrowText<0x100> text;

    Slice_13851e0 port;
    FindPort_13dbff0(&port, Slice_13851e0{ a_url, RecordUpdates::CountCharacters_128eb90(a_url) });
    if (port.len != 0) {
        text.Assign(port.data, port.len);
        return ParsePort_13da830(text.CStr());
    }

    Slice_13851e0 scheme;
    ParseScheme_13dc180(&scheme, Slice_13851e0{ a_url, RecordUpdates::CountCharacters_128eb90(a_url) });
    text.Assign(scheme.data, scheme.len);
    text.Append(g_schemeEnd_1afd6b8, RecordUpdates::CountCharacters_128eb90(g_schemeEnd_1afd6b8));

    if (Equals1384aa0(text, g_httpScheme_20d6018)) {
        return kHttpPort1384aa0;
    }
    if (Equals1384aa0(text, g_httpsPrefix_20d6020)) {
        return kHttpsPort1384aa0;
    }
    if (Equals1384aa0(text, g_wsScheme_20d6028)) {
        return kHttpPort1384aa0;
    }
    if (Equals1384aa0(text, g_wssPrefix_20d6030)) {
        return kHttpsPort1384aa0;
    }
    return a_default;
}

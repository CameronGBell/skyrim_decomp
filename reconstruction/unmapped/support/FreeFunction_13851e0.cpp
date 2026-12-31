// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13851e0 Function13851e0
// Adapted bodies: none.
#include "FreeFunction_13851e0.h"

// Parses the URL scheme to select HTTP or WebSocket settings and initializes the endpoint host and TLS flag.
void Function13851e0(const char* a_url, std::uint16_t a_port, Endpoint_13851e0* a_out)
{
    Slice_13851e0 scheme;
    ParseScheme_13dc180(&scheme, Slice_13851e0{ a_url, StrLen_128eb90(a_url) });
    if (scheme.len == 0) {
        a_out->port440 = a_port;
        a_out->protocol444 = 0u;
        a_out->secure442 = false;
        if (MemCmp_128ec60(a_url, g_httpsPrefix_20d6020, 8u) == 0 || a_port == 443u) {
            a_out->secure442 = true;
        }
        Slice_13851e0 host;
        ParseHost_13dbd60(&host, Slice_13851e0{ a_url, StrLen_128eb90(a_url) });
        a_out->SetHost_1384e20(host.data, host.len);
    } else if (scheme.len >= 4u && MemCmp_128ec60(scheme.data, g_httpScheme_20d6018, 4u) == 0) {
        a_out->port440 = a_port;
        a_out->protocol444 = 0u;
        a_out->secure442 = false;
        if (MemCmp_128ec60(a_url, g_httpsPrefix_20d6020, 8u) == 0 || a_port == 443u) {
            a_out->secure442 = true;
        }
        Slice_13851e0 host;
        ParseHost_13dbd60(&host, Slice_13851e0{ a_url, StrLen_128eb90(a_url) });
        a_out->SetHost_1384e20(host.data, host.len);
    } else if (scheme.len >= 2u && MemCmp_128ec60(scheme.data, g_wsScheme_20d6028, 2u) == 0) {
        a_out->port440 = a_port;
        a_out->protocol444 = 1u;
        a_out->secure442 = false;
        if (MemCmp_128ec60(a_url, g_wssPrefix_20d6030, 6u) == 0 || a_port == 443u) {
            a_out->secure442 = true;
        }
        Slice_13851e0 host;
        ParseHost_13dbd60(&host, Slice_13851e0{ a_url, StrLen_128eb90(a_url) });
        a_out->SetHost_1384e20(host.data, host.len);
    }
}

// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d67d0 HttpClient_13d67d0::Connect
// CI hash: 0x13d67d0 ?Connect@HttpClient_13d67d0@@QEAA_KPEBXPEAPEAVHttpConnection@@@Z
// Adapted bodies: none
#include "HttpClient_13d67d0.h"

// Logs that connecting is switched off, to both outputs as far as the channel lets it through.
static inline void WarnDisabled13d67d0()
{
    if (!Function128c360(gLogChannel_20d5020, kWarningLevel13d67d0)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kWarningLevel13d67d0) {
            Obj12f8170::Function12f8170(kWarningLevel13d67d0, g_text1b0b868);
        }
        if (Function128c1a0(kWarningLevel13d67d0, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kWarningLevel13d67d0, g_text1b0b868);
        }
    }
}

// The connection is opened on first use and handed out as it is afterwards.
std::uint64_t HttpClient_13d67d0::Connect(const void* a_which, HttpConnection** a_out)
{
    if (delegate && source) {
        *a_out = delegate->GetConnection(a_which, number);
        return 0;
    }

    if (!enabled) {
        WarnDisabled13d67d0();
        return kDisabled13d67d0;
    }

    if (!connection.handles.handles.second) {
        WideTextPair1384130 address;
        Function13851e0(host.data(), port, &address);
        if (const std::uint64_t code = Function13d2de0(&connection, &address, &unk170)) {
            return code;
        }
    }

    *a_out = &connection;
    return 0;
}

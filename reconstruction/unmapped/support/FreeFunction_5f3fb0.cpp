// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5f3fb0 FreeFunction_5f3fb0
// CI hash: 0x5f3fb0 ?FreeFunction_5f3fb0@@YA_JPEAUSelf5f3ee0@@IPEAX1PEBURequest5f3fb0@@_K@Z
// Adapted bodies: the compared body, from its twin 0x5f3ee0 (reconstruction/unmapped/support/FreeFunction_5f3ee0.cpp), with two arguments more
#include "FreeFunction_5f3fb0.h"

// Starts a request with a completion callback and reports the result; fails at once when the service is off.
std::int64_t FreeFunction_5f3fb0(Self5f3ee0* a_self, std::uint32_t a_id, void* a_first, void* a_second, const Request5f3fb0* a_request, std::uint64_t a_context)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_self, a_id, a_context, 0x30u);
        return -1;
    }

    const std::int64_t result = a_request->fn(g_base31e0138 + static_cast<std::int64_t>(a_request->offset), a_first, a_second, Completion5f3fb0(&OnReply5f9ea0));
    if (result != -1) {
        Fn5f7140(a_self->unk08, a_id, a_context, result);
    } else {
        Fn5f6f50(a_self, a_id, a_context, 2u);
    }

    return result;
}

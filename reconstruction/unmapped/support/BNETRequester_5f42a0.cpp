// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0)
// SPDX-License-Identifier: CC0-1.0
// 0x5f42a0 BNETRequester_5f42a0::Function5f42a0
// CI hash: 0x5f42a0 ?Function5f42a0@BNETRequester_5f42a0@@QEAA_KIPEBDP8BSBethesdaPlatform@BSPlatform@@EAA_K0V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z0@Z
// Adapted bodies: the compared body, from its twin 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0)
#include "BNETRequester_5f42a0.h"

// Starts a request about a_text and remembers it with the text; queues an error response when the service is off or refuses the request.
std::uint64_t BNETRequester_5f42a0::Function5f42a0(std::uint32_t a_kind, const char* a_text, Method a_method, const char* a_name)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(a_kind, a_name, 0x30);
        return kNoRequest;
    }

    const std::uint64_t handle = (g_platform31e0138->*a_method)(a_text, &Function5f9ea0);
    if (handle != kNoRequest) {
        pending.Function5f72e0(a_kind, a_name, handle, a_text);
    } else {
        Function5f6f50(a_kind, a_name, 2);
    }
    return handle;
}

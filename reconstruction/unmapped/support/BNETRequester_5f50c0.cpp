// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
// SPDX-License-Identifier: CC0-1.0
// 0x5f50c0 BNETRequester_5f50c0::Function5f50c0
// CI hash: 0x5f50c0 ?Function5f50c0@BNETRequester_5f50c0@@QEAA_KIP8BSBethesdaPlatform@BSPlatform@@EAA_KV?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z@std@@@ZI@Z
// Adapted bodies: the compared body, from its twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
#include "BNETRequester_5f50c0.h"

// Starts a request without a name for a list of user content and remembers it with a_value; queues an error response when the service is off or refuses the request.
std::uint64_t BNETRequester_5f50c0::Function5f50c0(std::uint32_t a_kind, Method a_method, std::uint32_t a_value)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(a_kind, nullptr, 0x30);
        return kNoRequest;
    }

    const std::uint64_t handle = (g_platform31e0138->*a_method)(&Function5fa6f0);
    if (handle != kNoRequest) {
        pending.Function5f7250(a_kind, nullptr, handle, a_value);
    } else {
        Function5f6f50(a_kind, nullptr, 2);
    }
    return handle;
}

// Source exposure: mixed (community headers, executable type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x649a60 CompleteEmpty_649a60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_649a60.h"

// Retires the request and delivers the result once with a count of zero.
void CompleteEmpty_649a60(std::uint32_t result, std::uint64_t, const BSPlatform::BSUserContent&)
{
    auto* owner = g_callbackOwner3220820;
    const auto status = static_cast<BSPlatform::BNetResult>(result);
    if (owner->onFinished) {
        owner->requestId = BSPlatform::BSBethesdaPlatform::kNoRequest;
        const auto pending = owner->onFinished;
        owner->onFinished = nullptr;
        pending(status, 0);
    }
    owner->requestId = BSPlatform::BSBethesdaPlatform::kNoRequest;
}

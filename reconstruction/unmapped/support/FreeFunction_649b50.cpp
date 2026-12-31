// Source exposure: mixed (community headers, executable type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x649b50 CompleteEmpty_649b50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_649b50.h"

// Retires the request and delivers the result once with a count of zero.
void CompleteEmpty_649b50(ContentChecker_6498c0* owner, std::uint32_t result)
{
    const auto status = static_cast<BSPlatform::BNetResult>(result);
    if (owner->onFinished) {
        owner->requestId = BSPlatform::BSBethesdaPlatform::kNoRequest;
        const auto pending = owner->onFinished;
        owner->onFinished = nullptr;
        pending(status, 0);
    }
    owner->requestId = BSPlatform::BSBethesdaPlatform::kNoRequest;
}

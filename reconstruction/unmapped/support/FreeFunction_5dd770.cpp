// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dd770 FindExplosion5dd770
// CI hash: 0x5dd770 ?FindExplosion5dd770@@YAIPEBUBlastList5dd770@@PEAUBlastSearch5dd770@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
#include "FreeFunction_5dd770.h"

// guess: keep the first explosion whose source and owner agree with the search.
std::uint32_t FindExplosion5dd770(const BlastList5dd770* a_list, BlastSearch5dd770* a_search)
{
    constexpr std::uint32_t keepLooking = 1;
    BSPointerHandle<Blast5dd770> handle{};
    std::uint32_t status = keepLooking;
    if (a_list->size) {
        auto* end = a_list->data + a_list->size;
        for (auto* cursor = a_list->data; cursor != end; ++cursor) {
            handle = *cursor;
            status = a_search->Visit(handle);
            if (status != keepLooking) {
                break;
            }
        }
    }
    return status;
}

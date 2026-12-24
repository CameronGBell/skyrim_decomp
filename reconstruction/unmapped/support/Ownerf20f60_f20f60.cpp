// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf20f60 Ownerf20f60::Functionf20f60
// Adapted bodies: none.
// CI hash: 0xf20f60 ?Functionf20f60@Ownerf20f60@@QEAAHMPEBUInfoBlockf20f60@@PEBX1@Z
#include "Ownerf20f60_f20f60.h"

namespace
{
    // Request kind written into every query.
    constexpr std::uint32_t kQueryKind = 2;
    // Answer of the callee that ends the search.
    constexpr std::int32_t kAnswerApplies = 1;
}

// guess: builds a request for each non-null item in turn and returns 1 as soon as the callee answers 1 for one of them; 0 when none does.
std::int32_t Ownerf20f60::Functionf20f60(float time, const InfoBlockf20f60* info, const void* third, const void* fourth)
{
    const std::uint32_t count = itemCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (const Itemf20f60* item = items[i]) {
            SearchQueryf20f60 query;
            query.source = info->source;
            query.value18 = info->value18;
            query.value1c = info->value1c;
            query.item = item;
            query.type = 0;
            query.kind = kQueryKind;
            if (Calleef20ec0(time, &query, third, fourth) == kAnswerApplies) {
                return 1;
            }
        }
    }
    return 0;
}

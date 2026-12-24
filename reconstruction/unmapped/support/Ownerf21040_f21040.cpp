// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf20f60 (unmapped/support/Ownerf20f60_f20f60): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// 0xf21040 Ownerf21040::Functionf21040
// Adapted bodies: none.
// CI hash: 0xf21040 ?Functionf21040@Ownerf21040@@QEAAHMPEBXPEBUInfoBlockf21040@@0@Z
#include "Ownerf21040_f21040.h"

namespace
{
    // Request kind written into every query.
    constexpr std::uint32_t kQueryKind = 2;
    // Answer of the callee that ends the search.
    constexpr std::int32_t kAnswerApplies = 1;
}

// guess: builds a request for each non-null item in turn and returns 1 as soon as the callee answers 1 for one of them; 0 when none does.
std::int32_t Ownerf21040::Functionf21040(float time, const void* passed, const InfoBlockf21040* info, const void* extra)
{
    const std::uint32_t count = itemCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (const Itemf21040* item = items[i]) {
            SearchQueryf21040 query;
            query.source = info->source;
            query.value18 = info->value18;
            query.value1c = info->value1c;
            query.item = item;
            query.type = 0;
            query.kind = kQueryKind;
            if (Calleef20ec0(time, passed, &query, extra) == kAnswerApplies) {
                return 1;
            }
        }
    }
    return 0;
}

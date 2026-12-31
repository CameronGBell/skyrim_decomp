// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Targets: sse-steam-1-7-104:0x7c1890
// 0x7c1890 Function7c1890
#include "FreeFunction_7c1890.h"

// Removes all entries from entries100 whose first or second actor handle resolves to a_actor.
void Function7c1890(Owner_7c1890* a_self, Actor_7c1890* a_actor)
{
    std::int32_t count = static_cast<std::int32_t>(a_self->entries100.base10.size00);
    for (std::int32_t i = 0; i < count; ++i) {
        const Entry_7c1890&   entry = a_self->entries100[static_cast<std::uint32_t>(i)];
        const ActorPtr_7c1890 first(entry.GetHandle00());
        const ActorPtr_7c1890 second(entry.GetHandle04());
        if (first.get() == a_actor || second.get() == a_actor) {
            a_self->entries100.RemoveAt(static_cast<std::uint32_t>(i));
            --count;
            --i;
        }
    }
}

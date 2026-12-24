// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf217e0 Ownerf217e0::TestItems
// CI hash: 0xf217e0 ?TestItems@Ownerf217e0@@QEAAHMPEBUSourcef217e0@@PEAX@Z
// Adapted bodies: none.
#include "Ownerf217e0_f217e0.h"

// Builds a query for each non-null item in order and returns 1 as soon as the callee answers 1 for one of them; returns 0 when none does.
int Ownerf217e0::TestItems(float t, const Sourcef217e0* source, void* extra)
{
    std::uint16_t total = count;
    for (std::uint32_t i = 0; i < total; ++i)
    {
        Itemf217e0* current = ItemAt(i);
        if (current)
        {
            SearchQueryf217e0 query;
            query.handle08 = source->handle08;
            query.value18 = source->value18;
            query.value1C = source->value1C;
            query.item = current;
            query.kind = 0;
            query.mode = kQueryModef217e0;
            if (Calleef21690(t, &query, extra) == 1)
            {
                return 1;
            }
        }
    }
    return 0;
}
// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf217e0 (unmapped/support/Ownerf217e0_f217e0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// 0xf218b0 Ownerf218b0::TestItems
// CI hash: 0xf218b0 ?TestItems@Ownerf218b0@@QEAAHMPEAXPEBUSourcef218b0@@@Z
// Adapted bodies: none.
#include "Ownerf218b0_f218b0.h"

// Builds a query for each non-null item in order and returns 1 as soon as the callee answers 1 for one of them; returns 0 when none does.
int Ownerf218b0::TestItems(float t, void* extra, const Sourcef218b0* source)
{
    std::uint16_t total = count;
    for (std::uint32_t i = 0; i < total; ++i)
    {
        Itemf218b0* current = ItemAt(i);
        if (current)
        {
            SearchQueryf218b0 query;
            query.handle08 = source->handle08;
            query.value18 = source->value18;
            query.value1C = source->value1C;
            query.item = current;
            query.kind = 0;
            query.mode = kQueryModef218b0;
            if (Calleef21690(t, extra, &query) == 1)
            {
                return 1;
            }
        }
    }
    return 0;
}
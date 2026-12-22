// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8db20 BSStream::sub_140CF7DB0
// Adapted bodies: none.

#include "BSStream_f8db20.h"

// Allocates an array of stream key items and loads each item's fields from the binary reader.
StreamKeyItem* BSStream::sub_140CF7DB0(std::uint32_t count)
{
    StreamKeyItem* items = new StreamKeyItem[count];
    for (std::uint32_t i = 0; i < count; ++i)
    {
        items[i].sub00.Load(this);
        reader298->ReadField(&items[i].field08);
        reader298->ReadField(&items[i].field0C);
    }
    return items;
}

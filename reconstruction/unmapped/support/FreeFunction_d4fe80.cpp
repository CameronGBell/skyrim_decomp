// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4fe80 Functiond4fe80
// Adapted bodies: none.
#include "FreeFunction_d4fe80.h"

// Remove an entry and close the gap in the remaining table.
void Functiond4fe80(Tabled4fe80* table, std::uint64_t index)
{
    if (table->count == 1)
        return shrinkd4fe80(table, 0, table->count);

    if (auto* value = table->entries[index].value)
        released4fe80(value);

    const auto remaining = table->count - index - 1;
    moved4fe80(table->entries + index, table->entries + index + 1, remaining * sizeof(Entryd4fe80));
    --table->count;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1466f10 Function1466f10
// Adapted bodies: none.
#include "FreeFunction_1466f10.h"

// Search the range using the sentinel when the table is empty.
bool Function1466f10(Query1466f10* query)
{
    auto* table = query->owner->table;
    auto* tail = table->tail;
    return Find1466f10(Range1466f10(table->begin == table->end ? &table->sentinel : table->begin, tail)) != nullptr;
}

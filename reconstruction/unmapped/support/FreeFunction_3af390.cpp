// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3af390 Function3af390
// Adapted bodies: none
#include "FreeFunction_3af390.h"

// Bounds-checks a_index in [0, 7] and calls Helper3af8f0 when the entry has count10 > 1.
void Function3af390(Entry3af390* const* a_table, std::int32_t a_index)
{
    if (static_cast<std::uint32_t>(a_index) <= 7u) {
        Entry3af390* const entry = a_table[a_index];
        if (entry && entry->count10 > 1u) {
            std::uint32_t out;
            Helper3af8f0(entry, &out, 0, entry->count10 - 1u);
        }
    }
}

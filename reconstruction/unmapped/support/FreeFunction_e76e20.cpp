// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe76e20 Functione76e20
#include "FreeFunction_e76e20.h"

// Binary-searches a_self for an entry matching a_key and returns a copy, or a sentinel-initialized default entry.
Entry_e76e20* Functione76e20(const Table_e76e20* a_self, Entry_e76e20* a_out, std::uint32_t a_key)
{
    std::intptr_t first = 0;
    std::intptr_t len = a_self->size08;
    while (len > 0) {
        const std::intptr_t half = len >> 1;
        const std::intptr_t middle = first + half;
        if (static_cast<std::int32_t>(a_self->data00[middle].key28 - a_key) < 0) {
            first = middle + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    if (static_cast<std::size_t>(first) < static_cast<std::size_t>(a_self->size08)) {
        const Entry_e76e20* const entries = a_self->data00;
        if (entries[first].key28 == a_key) {
            return ::new (a_out) Entry_e76e20(entries[first]);
        }
    }
    return ::new (a_out) Entry_e76e20();
}

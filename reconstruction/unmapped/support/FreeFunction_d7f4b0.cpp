// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd7f4b0 Functiond7f4b0
// Adapted bodies: none.
#include "FreeFunction_d7f4b0.h"

// Looks up a string key in the chained hash table and writes the resulting iterator into a_out.
Iter_d7f4b0* Functiond7f4b0(const Table_d7f4b0* a_table, Iter_d7f4b0* a_out, const String_d7f4b0* a_key)
{
    const std::int64_t index = a_table->FindIndexCore(*a_key);
    if (index >= 0) {
        a_out->table = a_table;
        a_out->index = index;
    } else {
        a_out->table = nullptr;
        a_out->index = 0;
    }
    return a_out;
}

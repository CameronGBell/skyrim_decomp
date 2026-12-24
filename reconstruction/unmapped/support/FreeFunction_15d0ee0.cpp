// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d0ee0 Function15d0ee0
// Adapted bodies: none.
#include "FreeFunction_15d0ee0.h"

// Fetch up to 150 more entries while the query remains open.
bool Function15d0ee0(Query15d0ee0* query, unsigned limit)
{
    if (!query->done) {
        if (query->total) {
            const unsigned long long count = query->last - query->first;
            if (count < query->total) {
                limit = static_cast<unsigned>(query->total - count);
            } else {
                query->done = true;
                return false;
            }
        }
        if (limit > 150)
            limit = 150;
        const char* text = query->capacity < 16 ? query->text.local : query->text.heap;
        Fetch15d0ee0(query->id, text, limit, query->options);
    }
    return !query->done;
}

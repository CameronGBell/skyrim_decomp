// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa781f0 Functiona781f0
// Functiona781f0, a_self, a_key, records, i: GUESS(low)

#include "FreeFunction_a781f0.h"

// Removes and deletes the first record in a_self whose key matches a_key.
void Functiona781f0(Owner_a781f0* a_self, Key_a781f0 a_key)
{
    Array_a781f0& records = a_self->records18;
    for (std::uint32_t i = 0u; i < records.size00; ++i) {
        if (a_key == records[i]->GetKey()) {
            delete records[i];
            records.RemoveAt(i);
            break;
        }
    }
}

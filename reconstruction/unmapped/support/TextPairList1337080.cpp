// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers).
// Code origin: adapted from unmapped/support/TextList126f200.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// TextPairList1337080::operator=: GUESS(low)
// 0x1337080 TextPairList1337080::operator=
// CI hash: 0x1337080 ??4TextPairList1337080@@QEAAAEAU0@AEBU0@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: TextPairList1337080::operator=
#include "TextPairList1337080.h"

// Replaces the list with a copy of the other one, in the vector or in the inline storage as the other one holds it.
// NOTE: original does not guard against assigning a list to itself, which empties it.
TextPairList1337080& TextPairList1337080::operator=(const TextPairList1337080& a_other)
{
    clear();
    heap = a_other.heap;
    if (a_other.heap.empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            new (&items[i]) TextPair1337080(a_other.items[i]);
        }
    }
    count = a_other.count;
    return *this;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling symbol map through EdgeRecord1110890.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1110e40 AddEdge
// Adapted bodies: none.
#include "FreeFunction_1110e40.h"

// Append the item and its ID under the key, incrementing the selected counter.
void AddEdge(EdgeTable& a_table, int a_key, const EdgeItem1110890& a_item, int a_id, bool a_first)
{
    if (auto* found = Lookup_1111020(&a_table, static_cast<unsigned>(a_key))) {
        if (a_first) {
            ++found->unk28;
        } else {
            ++found->unk2C;
        }
        if (found->unk28 > 1 || found->unk2C > 1) {
            found->unk31 = true;
        }
        Append1110890(found->ids, a_id);
        AppendObject1110890(found->items, a_item);
        if (found->ids._size > 2) {
            found->unk30 = true;
        }
    } else {
        EdgeRecord1110890 record(a_key, a_item, a_id);
        if (a_first) {
            ++record.unk28;
        } else {
            ++record.unk2C;
        }
        AppendObject1110890(a_table.records, record);
    }
}

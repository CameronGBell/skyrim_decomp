// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e9810 PolygonTree::CollectIndices
// CI hash: 0x10e9810 ?CollectIndices@PolygonTree@@QEBAXAEAUIndexTable@@H@Z
// Adapted bodies: none
#include "PolygonTree_10e9810.h"

// Fills the table from this node and the nodes below it.
void PolygonTree::CollectIndices(IndexTable& a_out, std::int32_t a_offset) const
{
    for (std::int32_t i = 0; i < numRecords; i++) {
        a_out.data[records[i].index + a_offset] = records[i].value;
    }
    if (children[0] && children[1]) {
        children[0]->CollectIndices(a_out, a_offset);
        children[1]->CollectIndices(a_out, a_offset);
    }
}

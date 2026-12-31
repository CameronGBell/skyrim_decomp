// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PolygonRecord, index, unk04, value, IndexTable, data, PolygonTree, CollectIndices, records, numRecords, children: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct PolygonRecord
{
    std::int32_t index;       // 00
    std::uint8_t unk04[0xC];  // 04
    std::int32_t value;       // 10
};
struct IndexTable
{
    std::int32_t* data;  // 00
};
class PolygonTree
{
public:
    void CollectIndices(IndexTable& a_out, std::int32_t a_offset) const;
    const PolygonRecord* records;      // 00
    std::int32_t         numRecords;   // 08
    const PolygonTree*   children[2];  // 10
};

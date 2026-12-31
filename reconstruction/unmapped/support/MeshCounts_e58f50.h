// Source exposure: mixed (this project's unit for 0xe58af0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LevelRow_e58f50, SizeRow_e58f50, RowTable_e58f50, MeshCounts_e58f50: GUESS(low) STANDIN
// unk00, count, unk14, Row, rows, Multiply, a_factor, vertices, levels, sizes, MultiplySizes, a_counts, i, j, MultiplyRows, a_levels, a_sizes: GUESS(low)
// GRenderVertexCounts, Entry, GArrayData, groups, entries, data, size: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GRenderVertexCounts_e58af0.h"

#include <cstdint>

// One level of sizes. A partial view: more fields may follow.
struct LevelRow_e58f50
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
    std::uint64_t size;      // 18
};

struct SizeRow_e58f50
{
    std::uint64_t unk00[2];  // 00
    std::uint64_t size;      // 10
};

// An object that holds a table of such rows. A partial view.
template <class Row>
struct RowTable_e58f50
{
    std::uint64_t   unk00[2];  // 00
    GArrayData<Row> rows;      // 10
};

// guess: the counts of everything that a mesh is made of. A partial view.
class MeshCounts_e58f50
{
public:
    MeshCounts_e58f50& Multiply(std::uint32_t a_factor);  // compared: 0xe58f50

    std::uint64_t                     unk00[11];  // 00
    GRenderVertexCounts*              vertices;   // 58
    RowTable_e58f50<LevelRow_e58f50>* levels;     // 60
    RowTable_e58f50<SizeRow_e58f50>*  sizes;      // 68
};

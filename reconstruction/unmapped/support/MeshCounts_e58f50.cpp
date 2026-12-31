// Source exposure: mixed (this project's unit for 0xe58af0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: MultiplySizes repeats GRenderVertexCounts::MultiplySizes of the merged thirdparty/scaleform/GRenderVertexCounts_e58af0.cpp.
// 0xe58f50 MeshCounts_e58f50::Multiply
#include "MeshCounts_e58f50.h"

// Makes every size of every group larger by the same factor. The merged MultiplySizes has the same body.
static inline void MultiplySizes(GRenderVertexCounts& a_counts, std::uint32_t a_factor)
{
    for (std::uint64_t i = 0; i < a_counts.groups.size; ++i) {
        GArrayData<GRenderVertexCounts::Entry>& entries = a_counts.groups.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size *= a_factor;
        }
    }
}

// The same for the rows of the two tables; a level also has a count.
static inline void MultiplyRows(RowTable_e58f50<LevelRow_e58f50>& a_levels, std::uint32_t a_factor)
{
    for (std::uint64_t i = 0; i < a_levels.rows.size; ++i) {
        a_levels.rows.data[i].count *= a_factor;
        a_levels.rows.data[i].size *= a_factor;
    }
}

static inline void MultiplyRows(RowTable_e58f50<SizeRow_e58f50>& a_sizes, std::uint32_t a_factor)
{
    for (std::uint64_t i = 0; i < a_sizes.rows.size; ++i) {
        a_sizes.rows.data[i].size *= a_factor;
    }
}

// Makes every count and size larger by the same factor.
MeshCounts_e58f50& MeshCounts_e58f50::Multiply(std::uint32_t a_factor)
{
    MultiplySizes(*vertices, a_factor);
    MultiplyRows(*levels, a_factor);
    MultiplyRows(*sizes, a_factor);
    return *this;
}

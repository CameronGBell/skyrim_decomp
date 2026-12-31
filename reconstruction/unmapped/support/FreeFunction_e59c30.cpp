// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe59c30 Dividee59c30
// CI hash: 0xe59c30 ?Dividee59c30@@YAAEAVMeshCounts_e58f50@@AEAV1@I@Z
// Adapted bodies: the helpers follow the ones in the merged MeshCounts_e58f50.cpp, with division instead of multiplication
#include "FreeFunction_e59c30.h"

// Makes every size of every group smaller by the same factor.
static inline void DivideSizes(GRenderVertexCounts& a_counts, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_counts.groups.size; ++i) {
        GArrayData<GRenderVertexCounts::Entry>& entries = a_counts.groups.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size /= a_divisor;
        }
    }
}

// The same for the rows of the two tables; a level also has a count.
static inline void DivideRows(RowTable_e58f50<LevelRow_e58f50>& a_levels, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_levels.rows.size; ++i) {
        a_levels.rows.data[i].count /= a_divisor;
        a_levels.rows.data[i].size /= a_divisor;
    }
}

static inline void DivideRows(RowTable_e58f50<SizeRow_e58f50>& a_sizes, std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < a_sizes.rows.size; ++i) {
        a_sizes.rows.data[i].size /= a_divisor;
    }
}

// Makes every count and size smaller by the same factor.
MeshCounts_e58f50& Dividee59c30(MeshCounts_e58f50& a_counts, std::uint32_t a_divisor)
{
    DivideSizes(*a_counts.vertices, a_divisor);
    DivideRows(*a_counts.levels, a_divisor);
    DivideRows(*a_counts.sizes, a_divisor);
    return a_counts;
}

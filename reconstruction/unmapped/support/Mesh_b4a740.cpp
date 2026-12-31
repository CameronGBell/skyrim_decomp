// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb4a740 Mesh_b4a740::RebuildIndices
// CI hash: 0xb4a740 ?RebuildIndices@Mesh_b4a740@@QEAAXH@Z
// CrashLogger names 0xb4a740 with a generic Func11_ slot label; using Mesh_b4a740::RebuildIndices pending layout verification.
#include "Mesh_b4a740.h"

// Resizes indices based on grid dimensions, or clears and frees when mode is 6.
void Mesh_b4a740::RebuildIndices(int mode)
{
    if (mode != 6) {
        GridInfo_b4a740* info = GetGridInfo();
        std::int32_t count = (info->cols * 2 - 2) * (info->rows - 1);
        indices.Reserve(count);
        indices.SetSize(count);
    } else {
        indices.size = 0;
        std::int32_t cap = static_cast<std::int32_t>(indices.capacity);
        if (cap >= 0) {
            reinterpret_cast<Alloc_b4a740*>(g_alloc_b4a740)->Free(
                indices.data, (cap & 0x3FFFFFFF) * 2);
        }
        indices.data = nullptr;
        indices.capacity = 0x80000000u;
    }
}

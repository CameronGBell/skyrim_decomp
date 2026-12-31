// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x158f1e0 Function158f1e0
// Adapted bodies: none.
// GetMemoryManager: GUESS(low)
#include "FreeFunction_158f1e0.h"

#include <cstring>

namespace
{
    // Ensures the global memory manager singleton is initialized and returns it.
    inline MemoryManager_158f1e0* GetMemoryManager()
    {
        if (g_memoryManagerState_369ac98 != 2u) {
            g_memoryManager158f1e0_369a810.EnsureInit_cde810(&g_memoryManagerState_369ac98);
        }
        return &g_memoryManager158f1e0_369a810;
    }
}

// Builds a mesh from buffered vertices, colors and indices via the thread scrap heap, attaches it to the parent node, and resets the counts.
Mesh_158f1e0* Function158f1e0(MeshBuilder_158f1e0* a_builder)
{
    Mesh_158f1e0* mesh = nullptr;
    if (a_builder->numVerts00 > 0u && a_builder->numIndices04 > 0u) {
        ScrapHeap_158f1e0* scrapHeap = GetMemoryManager()->GetThreadScrapHeap_cdd7e0(0u);
        void*              verts = scrapHeap->Allocate_cdf660(12ull * a_builder->numVerts00, 8u);
        void*              colors = scrapHeap->Allocate_cdf660(16ull * a_builder->numVerts00, 8u);
        void*              indices = scrapHeap->Allocate_cdf660(2ull * a_builder->numIndices04, 8u);

        std::memcpy(verts, a_builder->verts08, 12ull * a_builder->numVerts00);
        std::memcpy(colors, a_builder->colors10, 16ull * a_builder->numVerts00);
        std::memcpy(indices, a_builder->indices18, 2ull * a_builder->numIndices04);

        mesh = g_meshFactory_331d7c0->CreateMesh(
            a_builder->numIndices04 / 3u,
            a_builder->numVerts00,
            verts,
            nullptr,
            colors,
            indices);
        a_builder->parentNode20->AttachChild(mesh, true);

        a_builder->numVerts00 = 0u;
        a_builder->numIndices04 = 0u;

        scrapHeap->Deallocate_cdfc60(indices);
        scrapHeap->Deallocate_cdfc60(colors);
        scrapHeap->Deallocate_cdfc60(verts);
    }

    return mesh;
}

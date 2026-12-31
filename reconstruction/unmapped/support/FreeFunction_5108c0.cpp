// Source exposure: mixed (community declarations through skyrim_shared/forms/TESForm.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5108c0 Function5108c0
// CI hash: 0x5108c0 ?Function5108c0@@YA?AW4LoadResult5108c0@@AEAVEntryHolder5108c0@@PEAUTerrainNode5108c0@@HFF@Z
// Adapted bodies: none.
#include "FreeFunction_5108c0.h"

// Requests the terrain mesh of one cell at one level of detail; a failed request leaves the holder empty.
LoadResult5108c0 Function5108c0(EntryHolder5108c0& a_out, TerrainNode5108c0* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY)
{
    char path[kMaxPath5108c0];
    Function51c8b0(path, kMaxPath5108c0, a_node->manager->worldSpace->GetFormEditorID(), a_cellX, a_cellY, a_level);

    const LoadResult5108c0 result = static_cast<ModelManager5108c0*>(Global31fd0e8::unk)
                                        ->database.Request(path + kFolderLength5108c0, a_out, 0, MeshArgs5108c0(a_node, a_level, a_cellX, a_cellY));
    if (result != LoadResult5108c0::kLoaded && result != LoadResult5108c0::kPending) {
        a_out.reset();
    }
    return result;
}

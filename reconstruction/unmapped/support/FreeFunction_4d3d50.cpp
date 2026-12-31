// Source exposure: mixed (community headers; sibling game-code pattern through bscore/BSTArrayFindAppend_645480.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array append follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (adapted: EdgeArray_4d3d50::Add; author-permission)
// 0x4d3d50 Function4d3d50
// Adapted bodies: EdgeArray_4d3d50::Add follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission).
#include "FreeFunction_4d3d50.h"

// Appends flagged edges of a navmesh triangle to a_out when not already present in a_existing or a_out.
bool Function4d3d50(
    const TriRef_4d3d50*        a_ref,
    const ExistingArray_4d3d50* a_existing,
    EdgeArray_4d3d50*           a_out)
{
    MeshPtr_4d3d50 mesh;
    const bool     hasMesh = GetMesh_4d3d50(a_ref->owner, mesh);
    if (hasMesh && a_ref->triIndex < mesh.ptr->triCount) {
        const NavTri_4d3d50& tri = mesh.ptr->tris[a_ref->triIndex];
        for (std::int32_t edge = 0; edge < 3; ++edge) {
            if ((tri.flags & (1 << edge)) != 0) {
                EdgeKey_4d3d50 key(a_ref->owner, a_ref->triIndex, edge);

                std::uint32_t       found = EdgeArray_4d3d50::kNotFound_4d3d50;
                const std::uint32_t existingCount = a_existing->size;
                for (std::uint32_t i = 0; i < existingCount && found == EdgeArray_4d3d50::kNotFound_4d3d50; ++i) {
                    if (key == a_existing->QItems()[i].key) {
                        found = i;
                    }
                }

                if (found == EdgeArray_4d3d50::kNotFound_4d3d50 && a_out->Find(key) == EdgeArray_4d3d50::kNotFound_4d3d50) {
                    a_out->Add(key);
                }
            }
        }
    }
    return hasMesh;
}

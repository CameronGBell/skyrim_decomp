// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations and sibling names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e4f60 BSNavmesh_11e4f60::DisconnectTriangle
// CI hash: 0x11e4f60 ?DisconnectTriangle@BSNavmesh_11e4f60@@QEAAXG@Z
// Adapted bodies: none
// kNavmeshMemContext: GUESS(low)
#include "BSNavmesh_11e4f60.h"

namespace
{
    // The memory context navmesh data is allocated under.
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;
}

// Finds the edge that leads back to the given triangle, in this navmesh or, for a portal edge, in the linked one.
// Defined here because the caller is compiled knowing that the search keeps none of the addresses it is given. The function
// exists on its own at 0x11dfdd0; no match is claimed for it here.
inline bool BSNavmesh_11e4f60::GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11e4f60*& a_otherMesh,
    std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge)
{
    bool found = false;
    const BSNavmeshTriangle_11e4f60* triangle = GetTriangle(a_triangle);
    if (triangle && triangle->triangles[a_edge] != kNoTriangle) {
        if (triangle->IsPortalEdge(a_edge)) {
            // The neighbour is in another navmesh: look for the edge whose portal leads back here.
            const BSNavmeshEdgeExtraInfo_11e4f60* info = GetEdgeExtraInfo(a_triangle, a_edge);
            if (info && info->portal.otherMeshID != 0) {
                const BSNavmeshInfo_11e4f60* otherInfo = g_navmeshInfoMap_31ecc58->GetNavmeshInfo(info->portal.otherMeshID);
                BSNavmesh_11e4f60* otherMesh;
                if (otherInfo && otherInfo->GetLoadedNavmesh(otherMesh)) {
                    const std::uint16_t otherIndex = info->portal.triangle;
                    const BSNavmeshTriangle_11e4f60* otherTriangle = otherMesh->GetTriangle(otherIndex);
                    if (otherTriangle) {
                        for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e4f60::kEdgeCount && !found; ++edge) {
                            if (otherTriangle->IsPortalEdge(edge)) {
                                const BSNavmeshEdgeExtraInfo_11e4f60* otherExtra = otherMesh->GetEdgeExtraInfo(otherIndex, edge);
                                if (otherExtra && otherExtra->portal.otherMeshID == QNavmeshID() &&
                                    otherExtra->portal.triangle == a_triangle) {
                                    a_otherMesh = otherMesh;
                                    a_otherTriangle = otherIndex;
                                    a_otherEdge = edge;
                                    found = true;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            a_otherMesh = this;
            a_otherTriangle = triangle->triangles[a_edge];
            const BSNavmeshTriangle_11e4f60& otherTriangle = triangles[a_otherTriangle];
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e4f60::kEdgeCount && !found; ++edge) {
                if (!otherTriangle.IsPortalEdge(edge) && otherTriangle.triangles[edge] == a_triangle) {
                    a_otherEdge = edge;
                    found = true;
                }
            }
        }
    }
    return found;
}

// Resetting an edge first gives it an extra info entry, so its link is then the index of the entry to remove.
// The function exists on its own at 0x11e4de0; the caller below has it expanded in place, and no match is claimed for it here.
inline void BSNavmesh_11e4f60::DisconnectEdge(std::uint16_t a_triangle, std::int32_t a_edge)
{
    AutoMemContext memContext(kNavmeshMemContext);

    BSTSmartPointer<BSNavmesh_11e4f60> otherMesh;
    std::uint16_t otherTriangle = kNoTriangle;
    std::int32_t otherEdge = -1;
    if (GetMatchingEdge(a_triangle, a_edge, otherMesh, otherTriangle, otherEdge)) {
        otherMesh->ResetEdgeExtraInfo(otherTriangle, otherEdge);
        otherMesh->RemoveEdgeExtraInfo(otherMesh->triangles[otherTriangle].triangles[otherEdge]);
    }

    ResetEdgeExtraInfo(a_triangle, a_edge);
    RemoveEdgeExtraInfo(triangles[a_triangle].triangles[a_edge]);
}

// Disconnects the triangle from the neighbours across all three of its edges.
void BSNavmesh_11e4f60::DisconnectTriangle(std::uint16_t a_triangle)
{
    AutoMemContext memContext(kNavmeshMemContext);

    for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e4f60::kEdgeCount; ++edge) {
        DisconnectEdge(a_triangle, edge);
    }
}

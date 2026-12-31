// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the public sibling momusdigital/f4_decomp; other repository units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e4de0 BSNavmesh::ClearPortal
// CI hash: 0x11e4de0 ?ClearPortal@BSNavmesh@@QEAAXGH@Z
// Adapted bodies: ClearPortal follows the Fallout 4 sibling function of the same name cited below, with the other navmesh handed over through a temporary pointer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4.cpp:116 (BSNavmesh::ClearPortal; CC0-1.0)
// kNavmeshMemContext, memContext, found, triangle, info, infoMap, otherInfo, navmesh, otherMesh, otherIndex, otherTriangle, otherEdge, edge, back: GUESS(low)
#include "BSNavmesh_11e4de0.h"

namespace
{
    // The memory context navmesh data is allocated under.
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;
}

// Looks in this navmesh or, for a portal edge, in the one the edge leads to.
// Helper of ClearPortal, written from its own function at 0x11dfdd0; no match is claimed for it here.
inline bool BSNavmesh::GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh*& a_otherMesh,
    std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge)
{
    bool found = false;
    const BSNavmeshTriangle* triangle = GetTriangle(a_triangle);
    if (triangle && triangle->triangles[a_edge] != BSNavmeshTriangle::kNoTriangle) {
        if (triangle->IsPortalEdge(a_edge)) {
            const BSNavmeshEdgeExtraInfo* info = GetEdgeExtraInfo(a_triangle, a_edge);
            if (info && info->portal.otherMeshID != 0) {
                BSNavmeshInfoMap_11e4de0* infoMap = static_cast<BSNavmeshInfoMap_11e4de0*>(bsNavmeshInfoMapInstance);
                const BSNavmeshInfo* otherInfo = infoMap->GetNavmeshInfo(info->portal.otherMeshID);
                BSNavmesh* navmesh;
                if (otherInfo && otherInfo->GetNavmesh(navmesh)) {
                    const std::uint16_t otherIndex = info->portal.triangle;
                    if (navmesh->GetTriangle(otherIndex)) {
                        for (std::int32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount && !found; ++edge) {
                            const BSNavmeshEdgeExtraInfo* back = navmesh->GetEdgeExtraInfo(otherIndex, edge);
                            if (back && back->portal.otherMeshID == QNavmeshID() && back->portal.triangle == a_triangle) {
                                a_otherMesh = navmesh;
                                a_otherTriangle = otherIndex;
                                a_otherEdge = edge;
                                found = true;
                            }
                        }
                    }
                }
            }
        } else {
            a_otherMesh = this;
            a_otherTriangle = triangle->triangles[a_edge];
            const BSNavmeshTriangle& otherTriangle = triangles[a_otherTriangle];
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount && !found; ++edge) {
                if (!otherTriangle.IsPortalEdge(edge) && otherTriangle.triangles[edge] == a_triangle) {
                    a_otherEdge = edge;
                    found = true;
                }
            }
        }
    }
    return found;
}

// Emptying an edge first gives it extra information, so its neighbour is then the index of the entry to delete.
void BSNavmesh::ClearPortal(std::uint16_t a_triangle, std::int32_t a_edge)
{
    AutoMemContext memContext(kNavmeshMemContext);

    BSTSmartPointer<BSNavmesh> otherMesh;
    std::uint16_t otherTriangle = BSNavmeshTriangle::kNoTriangle;
    std::int32_t otherEdge = -1;
    BSNavmesh* navmesh = nullptr;
    if (GetMatchingEdge(a_triangle, a_edge, navmesh, otherTriangle, otherEdge)) {
        otherMesh = BSTSmartPointer<BSNavmesh>(navmesh);
        otherMesh->SetEmptyEdgeExtraInfo(otherTriangle, otherEdge);
        otherMesh->DeleteExtraEdgeInfo(otherMesh->triangles[otherTriangle].triangles[otherEdge]);
    }

    SetEmptyEdgeExtraInfo(a_triangle, a_edge);
    DeleteExtraEdgeInfo(triangles[a_triangle].triangles[a_edge]);
}

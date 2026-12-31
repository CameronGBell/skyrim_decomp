// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and sibling names through the included bscore/BSScrapArray.h; other repository units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e75a0 BSNavmesh_11e75a0::CompactExtraEdgeInfo
// CI hash: 0x11e75a0 ?CompactExtraEdgeInfo@BSNavmesh_11e75a0@@QEAAXXZ
// Adapted bodies: none
// kExpectedUses, uses, usedInfo, i, triangle, edge, edgeRef, infoIndex, index: GUESS(low)
#include "BSNavmesh_11e75a0.h"

// Rebuilds the extra edge information so that it holds only the entries the triangles use, one for each edge.
// An edge whose index lies outside the old information loses its link.
void BSNavmesh_11e75a0::CompactExtraEdgeInfo()
{
    constexpr std::uint32_t kExpectedUses = 32;
    BSScrapArray<EdgeExtraInfoUse_11e75a0> uses(kExpectedUses);
    for (std::uint32_t i = 0; i < triangles.size(); ++i) {
        const BSNavmeshTriangle_11e75a0& triangle = triangles[i];
        if (triangle.flags & BSNavmeshTriangle_11e75a0::kAllEdgesExtraInfo) {
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e75a0::kEdgeCount; ++edge) {
                if (triangle.HasExtraInfo(edge)) {
                    const NavmeshEdgeRef_11e75a0 edgeRef(this, static_cast<std::uint16_t>(i), edge);
                    uses.Add(EdgeExtraInfoUse_11e75a0(edgeRef, triangle.triangles[edge]));
                }
            }
        }
    }

    BSScrapArray<BSNavmeshEdgeExtraInfo_11e75a0> usedInfo(uses.size());
    for (std::uint32_t i = 0; i < uses.size(); ++i) {
        const std::uint16_t triangle = uses[i].edgeRef.triangleRef.triangle;
        const std::int32_t edge = uses[i].edgeRef.edge;
        const std::uint16_t infoIndex = uses[i].infoIndex;
        if (infoIndex < extraEdgeInfo.size()) {
            const std::uint32_t index = usedInfo.Add(extraEdgeInfo[infoIndex]);
            triangles[triangle].SetExtraInfo(edge, static_cast<std::uint16_t>(index));
        } else {
            triangles[triangle].ClearExtraInfo(edge);
        }
    }
    CopyArray_11e75a0(usedInfo, extraEdgeInfo);
}

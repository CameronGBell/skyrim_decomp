// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included bscore/BSScrapArray.h; the Fallout 4 sibling cited below; other repository units).
// Code origin: reconstructed from the pinned image listing with bodies adapted from the Fallout 4 sibling listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e4c50 BSNavmesh_11e4c50::SetEmptyEdgeExtraInfo
// CI hash: 0x11e4c50 ?SetEmptyEdgeExtraInfo@BSNavmesh_11e4c50@@QEAAPEAUBSNavmeshEdgeExtraInfo_11e4c50@@GH@Z
// Adapted bodies: SetEmptyEdgeExtraInfo, GetEdgeExtraInfo and AddEmptyEdgeExtraInfo follow the Fallout 4 sibling below, with the append written through BSTArray::Add and passed on directly to SetExtraInfo
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4_mbstarray.cpp:142 (CC0-1.0)
// kNavmeshMemContext, memContext, info, index: GUESS(low)
#include "BSNavmesh_11e4c50.h"

namespace
{
    // The memory context navmesh data is allocated under.
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;
}

// Null as well when the index stored for the edge lies outside the information.
inline BSNavmeshEdgeExtraInfo_11e4c50* BSNavmesh_11e4c50::GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge)
{
    BSNavmeshEdgeExtraInfo_11e4c50* info = nullptr;
    if (static_cast<std::uint32_t>(a_edge) <= BSNavmeshTriangle_11e4c50::kLastEdge && triangles[a_triangle].HasExtraInfo(a_edge)) {
        const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
        if (index < extraEdgeInfo.size()) {
            info = &extraEdgeInfo[index];
        }
    }
    return info;
}

// Runs under the navmesh memory context whatever the caller has selected.
inline std::uint32_t BSNavmesh_11e4c50::AddEmptyEdgeExtraInfo()
{
    AutoMemContext memContext(kNavmeshMemContext);
    return extraEdgeInfo.Add();
}

// The edge has to be a valid one: the entry is used without a further test.
BSNavmeshEdgeExtraInfo_11e4c50* BSNavmesh_11e4c50::SetEmptyEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge)
{
    AutoMemContext memContext(kNavmeshMemContext);

    BSNavmeshEdgeExtraInfo_11e4c50* info = GetEdgeExtraInfo(a_triangle, a_edge);
    if (!info) {
        triangles[a_triangle].SetExtraInfo(a_edge, static_cast<std::uint16_t>(AddEmptyEdgeExtraInfo()));
        info = GetEdgeExtraInfo(a_triangle, a_edge);
    }
    info->portal.SetInvalid();
    return info;
}

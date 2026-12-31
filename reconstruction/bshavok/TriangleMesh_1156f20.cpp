// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1156f20 TriangleMesh::FindEdge
// CI hash: 0x1156f20 ?FindEdge@TriangleMesh@@QEBA?AUMeshEdge@@AEBU2@PEBXPEBUMeshVertex@@@Z
// Adapted bodies: none.
#include "TriangleMesh_1156f20.h"

// Finds the edge from a position to a vertex by walking around the start vertex.
MeshEdge TriangleMesh::FindEdge(const MeshEdge& a_edge, const void* a_position, const MeshVertex* a_end) const
{
    MeshEdge edge = a_edge;
    edge = Locate(edge, a_position);
    if (edge.GetEnd() != a_end) {
        if (edge.GetStart()->IsOnBorder()) {
            while (edge.HasLink()) {
                edge.FollowLink();
                edge.index = MeshEdge::NextIndex(edge.index);
            }
        }
        while (edge.GetEnd() != a_end) {
            edge.index = MeshEdge::PreviousIndex(edge.index);
            // RULE-EXCEPTION: R16, the bytes give the index before the triangle here, so FollowLink does not fit.
            const std::uint64_t link = edge.triangle->links[edge.index];
            edge.index = static_cast<std::int32_t>(link & 3);
            edge.triangle = reinterpret_cast<MeshTriangle*>(link & ~static_cast<std::uint64_t>(3));
        }
    }
    return edge;
}

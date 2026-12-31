// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x813630 Function813630
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_813630.h"

// Populates a_self from a_edge, resolving vertices, unit edge direction, length, and cross-product normal.
void Function813630(Edge_813630* a_self, const TriangleEdge_813630* a_edge)
{
    EdgeKey_813630        tmp;
    EdgeKey_813630* const resolved = MakeEdgeKey_813630(&tmp, a_edge);
    a_self->key08.navmesh = resolved->navmesh;
    a_self->key08.triIndex = resolved->triIndex;
    a_self->key08.edgeIndex = resolved->edgeIndex;

    a_self->key20 = MakeKey_813630(
        a_edge->navmesh->GetId(),
        a_edge->triIndex,
        static_cast<std::uint8_t>(a_edge->edgeIndex));

    a_edge->navmesh->GetEdgeVertices(a_edge->triIndex, a_edge->edgeIndex, &a_self->end30, &a_self->start24);

    a_self->dir48 = a_self->end30 - a_self->start24;
    a_self->length54 = a_self->dir48.Unitize();
    a_self->normal3C = a_self->dir48.Cross(g_up_813630);
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4efae0 Function4efae0
// Adapted bodies: none.
#include "FreeFunction_4efae0.h"

// Evaluates a candidate pathing node against a_self's grid cost, avoidance points, and closest-target fallback; returns true when accepted immediately.
bool Function4efae0(Search_4efae0* a_self, Node_4efae0* a_node)
{
    const std::int8_t cost = a_self->grid188->GetCost(a_node->mesh08, a_node->triIndex10);
    if (cost < 0) {
        if (!a_self->avoid160->HasNearbyPoint(a_node->pos18)) {
            return true;
        }
        if (!a_self->fallbackNode1C0) {
            a_self->fallbackNode1C0 = a_node;
        }
    } else if (cost != Grid_4efae0::kUnvisitedCost) {
        a_self->visitedNode1C8 = a_node;
    } else if (!a_self->visitedNode1C8 &&
               (a_node->triIndex10 != a_self->startTri170 || a_node->mesh08 != a_self->startMesh168)) {
        const Vec3_4efae0& target = a_self->grid188->targetPos60;
        const float        dx = target.x - a_node->pos18.x;
        const float        dy = target.y - a_node->pos18.y;
        const float        dz = target.z - a_node->pos18.z;
        const float        distSq = dy * dy + dx * dx + dz * dz;
        if (distSq < a_self->bestDistSq1D8) {
            a_self->bestDistSq1D8 = distSq;
            a_self->bestNode1D0 = a_node;
        }
    }
    return false;
}

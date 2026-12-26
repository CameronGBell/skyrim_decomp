// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x982f20 Function982f20
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_982f20.h"

namespace
{
    // Computes Euclidean distance between two 2D screen-space positions.
    inline float ScreenDist_982f20(const Vec2_982f20& a_a, const Vec2_982f20& a_b)
    {
        float dx = a_a.x00 - a_b.x00;
        float dy = a_a.y04 - a_b.y04;
        return std::sqrt(dy * dy + dx * dx);
    }
}

// Projects a matching marker to screen space and updates the visitor's closest hit if closer than bestDist30.
std::uint32_t Function982f20(Visitor_982f20* a_self, MarkerPtr_982f20 a_marker)
{
    Marker_982f20* marker = a_marker.ptr00;
    if (marker->state40 == 0 ? true : (marker->state40 == 2)) {
        std::uint32_t type = marker->type44;
        if (type == a_self->matchId10 ||
            (!a_self->strictMatch34 && (type == a_self->altId14 || type == a_self->altId18))) {
            Vec2_982f20 screenPos;
            Node_982f20* node = marker->node50;
            Camera_982f20* camera = a_self->GetCamera();
            camera->WorldPtToScrPt(node->worldPosA0, screenPos.x00, screenPos.y04, g_epsilon_982f20);

            if (ScreenDist_982f20(screenPos, a_self->cursor28) < a_self->bestDist30) {
                a_self->best08 = a_marker;
                a_self->bestDist30 = ScreenDist_982f20(screenPos, a_self->cursor28);
            }
        }
    }

    return 1;
}

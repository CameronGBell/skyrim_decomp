// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x998db0 MapLookHandler::ProcessMouseMove
// Adapted bodies: none
#include "MapLookHandler_998db0.h"

// Retains the active map target, scales the mouse delta, and forwards it to the target camera.
bool MapLookHandler::ProcessMouseMove(MouseMoveEvent998db0* a_event)
{
    RefPtr998db0 ref = RefPtr998db0::Retain(target10);
    if (ref.ptr != nullptr) {
        Vec2_998db0 delta;
        delta.x = static_cast<float>(a_event->dx28);
        delta.y = static_cast<float>(a_event->dy2C);
        g_uiScale998db0->Function7aeba0(&delta);
        delta.x *= g_mouseScale998db0;
        delta.y *= g_mouseScale998db0;
        ref.ptr->camera304A0.Function558d60(delta.y, delta.x);
    }
    return true;
}

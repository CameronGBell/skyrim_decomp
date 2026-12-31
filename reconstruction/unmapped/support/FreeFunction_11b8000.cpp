// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b8000 Function11b8000
// Adapted bodies: none.
#include "FreeFunction_11b8000.h"

// Verifies that a navmesh location and four cardinal offsets at a_radius are valid pathing points.
bool Function11b8000(Location_11b8000* a_loc, float a_radius)
{
    a_loc->Prepare_11b70d0(&g_pathing_31ec8d8->sub08);
    if (a_loc->navMesh10 == nullptr || a_loc->navMesh10->data28 == nullptr || a_loc->triangle28 == 0xFFFFu) {
        return false;
    }

    if (a_radius > 0.0f) {
        const float        x = a_loc->x00;
        const float        y = a_loc->y04;
        const float        z = a_loc->z08;
        const Vec3_11b8000 p0{ x - a_radius, y, z };
        if (!g_pathing_31ec8d8->CheckPoint_11bae60(a_loc, p0, nullptr, nullptr)) {
            return false;
        }
        const Vec3_11b8000 p1{ x + a_radius, y, z };
        if (!g_pathing_31ec8d8->CheckPoint_11bae60(a_loc, p1, nullptr, nullptr)) {
            return false;
        }
        const Vec3_11b8000 p2{ x, y - a_radius, z };
        if (!g_pathing_31ec8d8->CheckPoint_11bae60(a_loc, p2, nullptr, nullptr)) {
            return false;
        }
        const Vec3_11b8000 p3{ x, y + a_radius, z };
        if (!g_pathing_31ec8d8->CheckPoint_11bae60(a_loc, p3, nullptr, nullptr)) {
            return false;
        }
    }

    return true;
}

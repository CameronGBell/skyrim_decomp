// Source exposure: mixed (the pinned image listing; community names, sibling names through the included headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x815db0 ObstacleTime815db0::ObstacleTime815db0
#include "ObstacleTime815db0_815db0.h"

// Looks up the obstacle on the triangle and turns the time it last moved into the time of the game. guess: the one clock counts
// milliseconds, the other one seconds.
ObstacleTime815db0::ObstacleTime815db0(const BSNavmesh4f4bf0& a_mesh, std::uint16_t a_triangle) :
    time(-FLT_MAX)
{
    NiPointer<BSNavmeshObstacleData> obstacle;
    if (a_mesh.GetObstacleForTriangle(a_triangle, obstacle)) {
        const std::uint32_t moved = obstacle->lastMovedTime;
        if (moved != 0) {
            time = g_currentTime324430c - (g_counterValue3275610 - moved) * 0.001f;
        }
    }
}

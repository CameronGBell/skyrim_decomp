// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x11c5b60 Function11c5b60
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
#include "FreeFunction_11c5b60.h"

#include <cmath>

// guess: iteratively narrows two projected navmesh raycast distances until a direct line between endpoints succeeds.
void Function11c5b60(
    const PathContext_11c5b60* a_ctx,
    const NavPoint_11c5b60* a_pointA,
    const Vec3_11c5b60* a_dirA,
    float a_speedA,
    const NavPoint_11c5b60* a_pointB,
    const Vec3_11c5b60* a_dirB,
    float a_speedB,
    float* a_outDistA,
    float* a_outDistB)
{
    NavLocation_11c5b60 startLocA;
    startLocA.unk00 = a_pointA->unk00;
    startLocA.unk08 = a_pointA->unk08;
    startLocA.unk10 = -1;
    startLocA.pos.x = a_pointA->pos.x;
    startLocA.pos.y = a_pointA->pos.y;
    startLocA.pos.z = a_pointA->pos.z;

    NavLocation_11c5b60 startLocB;
    startLocB.unk00 = a_pointB->unk00;
    startLocB.unk08 = a_pointB->unk08;
    startLocB.unk10 = -1;
    startLocB.pos.x = a_pointB->pos.x;
    startLocB.pos.y = a_pointB->pos.y;
    startLocB.pos.z = a_pointB->pos.z;

    NavLocation_11c5b60 hitLocA;
    hitLocA.unk00 = a_pointA->unk00;
    hitLocA.unk08 = a_pointA->unk08;
    hitLocA.unk10 = -1;
    hitLocA.pos.x = a_pointA->pos.x;
    hitLocA.pos.y = a_pointA->pos.y;
    hitLocA.pos.z = a_pointA->pos.z;

    NavLocation_11c5b60 hitLocB;
    hitLocB.unk00 = a_pointB->unk00;
    hitLocB.unk08 = a_pointB->unk08;
    hitLocB.unk10 = -1;
    hitLocB.pos.x = a_pointB->pos.x;
    hitLocB.pos.y = a_pointB->pos.y;
    hitLocB.pos.z = a_pointB->pos.z;

    NavLocation_11c5b60 hitLocAB;
    hitLocAB.pos.x = 0.0f;
    hitLocAB.pos.y = 0.0f;
    hitLocAB.pos.z = 0.0f;

    const RaycastQuery_11c5b60 queryAB{ &hitLocA, &hitLocB.pos };

    *a_outDistA = a_speedA * a_ctx->stepScale;
    *a_outDistB = a_speedB * a_ctx->stepScale;

    for (std::uint32_t i = 0; i < 3; ++i) {
        if (a_speedA != 0.0f) {
            const float step = *a_outDistA * 0.3333f;
            Vec3_11c5b60 target{
                a_dirA->x * step + startLocA.pos.x,
                a_dirA->y * step + startLocA.pos.y,
                a_dirA->z * step + startLocA.pos.z
            };
            const RaycastQuery_11c5b60 query{ &startLocA, &target };
            if (!Raycast_11c2850(&query, a_ctx->navmesh, &FilterCallback_11c13c0, &hitLocA)) {
                const float dx = hitLocA.pos.x - a_pointA->pos.x;
                const float dy = hitLocA.pos.y - a_pointA->pos.y;
                const float dist = std::sqrt(dy * dy + dx * dx) * 3.0f;
                *a_outDistA = (dist < *a_outDistA) ? dist : *a_outDistA;
            }
        }

        if (a_speedB != 0.0f) {
            const float step = *a_outDistB * 0.3333f;
            Vec3_11c5b60 target{
                a_dirB->x * step + startLocB.pos.x,
                a_dirB->y * step + startLocB.pos.y,
                a_dirB->z * step + startLocB.pos.z
            };
            const RaycastQuery_11c5b60 query{ &startLocB, &target };
            if (!Raycast_11c2850(&query, a_ctx->navmesh, &FilterCallback_11c13c0, &hitLocB)) {
                const float dx = hitLocB.pos.x - a_pointB->pos.x;
                const float dy = hitLocB.pos.y - a_pointB->pos.y;
                const float dist = std::sqrt(dy * dy + dx * dx) * 3.0f;
                *a_outDistB = (dist < *a_outDistB) ? dist : *a_outDistB;
            }
        }

        if (Raycast_11c2850(&queryAB, a_ctx->navmesh, &FilterCallback_11c13c0, &hitLocAB)) {
            return;
        }

        *a_outDistA *= 0.5f;
        *a_outDistB *= 0.5f;
    }

    *a_outDistA = 0.0f;
    *a_outDistB = 0.0f;
}

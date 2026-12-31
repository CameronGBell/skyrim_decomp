// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction of a 2D spatial grid initializer that stores bounds, computes clamped grid dimensions and cell sizes, and allocates a grid cell array via MemoryManager.
// Function11dd7d0, Vec3_11dd7d0, Cell_11dd7d0, Grid_11dd7d0: GUESS(low) STANDIN; original names unknown.
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11dd7d0 Function11dd7d0

#include "FreeFunction_11dd7d0.h"

#include <cmath>

// Initializes grid bounds, dimensions, cell extents, and allocates gridDim00^2 cells.
void Function11dd7d0(
    Grid_11dd7d0* a_self,
    const Vec3_11dd7d0& a_min,
    const Vec3_11dd7d0& a_max,
    std::uint32_t a_count) {
    a_self->min0C = a_min;
    const float maxX = a_max.x;
    a_self->max18.x = maxX;
    const float maxY = a_max.y;
    a_self->max18.y = maxY;
    a_self->max18.z = a_max.z;

    const float extentY = maxY - a_self->min0C.y;
    const float extentX = maxX - a_self->min0C.x;

    if (a_count <= 16u) {
        a_self->gridDim00 = 1u;
    } else {
        a_self->gridDim00 = a_count / 50u + 2u;
        if (a_self->gridDim00 > 12u) {
            a_self->gridDim00 = 12u;
        } else if (a_self->gridDim00 < 2u) {
            a_self->gridDim00 = 2u;
        }
    }

    const float invDim = 1.0f / static_cast<float>(a_self->gridDim00);
    const float stepX = invDim * extentX;
    const float stepY = invDim * extentY;
    a_self->cellSizeX04 = std::fabs(stepX);
    a_self->cellSizeY08 = std::fabs(stepY);
    a_self->cells28 = new Cell_11dd7d0[a_self->gridDim00 * a_self->gridDim00];
}

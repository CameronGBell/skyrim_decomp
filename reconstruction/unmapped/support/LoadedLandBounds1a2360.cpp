// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1a2360 LoadedLandBounds1a2360::GetBounds
// CI hash: 0x1a2360 ?GetBounds@LoadedLandBounds1a2360@@QEBAXAEAULandBounds1a2360@@@Z
// Adapted bodies: IsLandLowAt, from the merged bsmain/TES_1a2230.cpp
#include "LoadedLandBounds1a2360.h"

namespace
{
// The side of a cell in world units.
constexpr std::int32_t kCellSize = 4096;
}

// Gives the rectangle of the loaded cells, one cell narrower on each side whose middle cell has low land.
void LoadedLandBounds1a2360::GetBounds(LandBounds1a2360& a_bounds) const
{
    const std::int32_t half = static_cast<std::int32_t>(g_gridsToLoad2079eb0 >> 1);
    std::int32_t       minX = centerX - half;
    std::int32_t       minY = centerY - half;
    std::int32_t       maxX = centerX + half;
    std::int32_t       maxY = centerY + half;
    if (IsLandLowAt(minX, centerY)) {
        ++minX;
    }
    if (IsLandLowAt(centerX, minY)) {
        ++minY;
    }
    if (IsLandLowAt(maxX, centerY)) {
        --maxX;
    }
    if (IsLandLowAt(centerX, maxY)) {
        --maxY;
    }
    a_bounds.right = (maxX + 1) * kCellSize;
    a_bounds.left = minX * kCellSize;
    a_bounds.bottom = minY * kCellSize;
    a_bounds.top = (maxY + 1) * kCellSize;
}

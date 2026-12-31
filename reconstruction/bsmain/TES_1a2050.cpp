// Source exposure: mixed (the pinned image listing; through the included headers: merged units of this project, CrashLogger PDB names, community declarations, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1a2050 TES_1a2050::IsInLoadedArea
// CI hash: 0x1a2050 ?IsInLoadedArea@TES_1a2050@@QEBA_NAEBVNiPoint3@@@Z
// cellX, cellY, half, firstX, firstY: GUESS(low)
// Adapted bodies: none
#include "TES_1a2050.h"

// Whether a position lies in the loaded cells. In an interior every position does.
bool TES_1a2050::IsInLoadedArea(const NiPoint3& a_position) const
{
    if (interiorCell) {
        return true;
    }
    const std::int32_t cellX = GetCellCoordinate(a_position.x);
    const std::int32_t cellY = GetCellCoordinate(a_position.y);
    const std::int32_t half = static_cast<std::int32_t>(g_gridsToLoad2079eb0 >> 1);
    const std::int32_t firstX = currentGridX - half;
    const std::int32_t firstY = currentGridY - half;
    if (!IsInLoadedRange(cellX, firstX)) {
        return false;
    }
    return IsInLoadedRange(cellY, firstY);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a6130 TES::GetWaterHeight
// CI hash: 0x1a6130 ?GetWaterHeight@TES@@QEAAMAEBUTESWaterPoint@@PEAUTESWaterCell@@@Z
// Adapted bodies: none.
#include "TES_1a6130.h"

// Check the requested cell and nearby exterior cells for water at the given point.
float TES::GetWaterHeight(const TESWaterPoint& point, TESWaterCell* cell)
{
    float height = g_tesWaterDefault;
    short cx;
    short cy;
    float nearbyHeight;
    {
        int x;
        int y;
        if (cell) {
            float localHeight;
            if (cell->FindWater(point, localHeight)) {
                return localHeight;
            }
            if (cell->cellFlags & 1) {
                return height;
            }
            height = cell->DefaultHeight();
        } else if (world) {
            if (interior) {
                float localHeight;
// NOTE: The interior query must supply a height even when it reports no hit.
                interior->FindWater(point, localHeight);
                return localHeight;
            }
            cell = world->CellAt(point);
            if (cell) {
                height = cell->DefaultHeight();
            } else {
                return world->defaultHeight;
            }
        }
        if (!world) {
            return height;
        }
        if (cell) {
            cell->Coordinates(x, y);
            cx = static_cast<short>(x);
            cy = static_cast<short>(y);
        } else {
            cx = static_cast<short>(g_tesWaterScene->CenterX());
            cy = static_cast<short>(g_tesWaterScene->CenterY());
        }
    }

    nearbyHeight = 0.0f;
    for (short i = cx - 1; i < cx + 2; ++i) {
        for (short j = cy - 1; j < cy + 2; ++j) {
            auto other = world->Lookup(i, j);
            if (other && (other->HasWater() || g_tesWaterOverride_tls_0x5d8) &&
                other != cell && other->FindWater(point, nearbyHeight)) {
                return nearbyHeight;
            }
        }
    }
    return height;
}

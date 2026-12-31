// Source exposure: mixed (declarations from other units of this project, named in the header; CrashLogger PDB type headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11e3200 NavMesh_11e3200::FindTriangle
// CI hash: 0x11e3200 ?FindTriangle@NavMesh_11e3200@@QEBA_NAEBUNiPoint3_11e3200@@PEBUNavMeshFilter_11e3200@@AEAGAEA_N@Z
// Adapted bodies: none.
#include "NavMesh_11e3200.h"

#include <cfloat>
#include <cmath>

// Searches the grid cell under the location first. A triangle that contains the location wins over one that is only
// near it, and the search stops at a hit within the close height. Without a filled cell every triangle is compared by
// the distance to its center.
bool NavMesh_11e3200::FindTriangle(const NiPoint3_11e3200& a_location, const NavMeshFilter_11e3200* a_filter, std::uint16_t& a_triangle, bool& a_inside) const
{
    float closestDistance = FLT_MAX;
    std::uint16_t closest = kNoTriangle;

    const NavMeshGridCell_11e3200* cell = nullptr;
    grid.GetCell(a_location, cell);

    if (cell && cell->count) {
        bool inside = false;
        bool close = false;
        float closestHeight = FLT_MAX;
        const std::uint16_t count = static_cast<std::uint16_t>(cell->count);
        for (std::uint16_t i = 0; i < count && !close; ++i) {
            const std::uint16_t triangle = (*cell)[i];
            if (IsTriangleSkipped(triangle)) {
                continue;
            }

            float height;
            if (TestTriangle(triangle, a_location, a_filter, height)) {
                inside = true;
                height = std::fabs(height);
                if (height < closestHeight) {
                    closest = triangle;
                    closestHeight = height;
                    if (height < kCloseHeight) {
                        close = true;
                    }
                }
            } else if (!inside) {
                const float distance = (GetTriangleCenter(triangle) - a_location).SquaredLength();
                if (distance < closestDistance) {
                    closest = triangle;
                    closestDistance = distance;
                }
            }
        }

        if (closest != kNoTriangle) {
            a_triangle = closest;
            a_inside = inside;
        }
    } else {
        const std::uint16_t count = static_cast<std::uint16_t>(triangles.count);
        for (std::uint16_t i = 0; i < count; ++i) {
            const float distance = (GetTriangleCenter(i) - a_location).SquaredLength();
            if (distance < closestDistance) {
                closestDistance = distance;
                closest = i;
            }
        }

        if (closest != kNoTriangle) {
            a_triangle = closest;
            a_inside = false;
        }
    }

    return closest != kNoTriangle;
}

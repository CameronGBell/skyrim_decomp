// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x996c60 MapCamera::sub_1408DF420
// CI hash: 0x996c60 ?sub_1408DF420@MapCamera@@QEAA_NAEAUMapCameraPoint@@PEBUMapCameraObject@@@Z
// Adapted bodies: none.
#include "MapCamera_996c60.h"

// Choose a map position from the player or route, falling back to the world center.
bool MapCamera::sub_1408DF420(MapCameraPoint& result, const MapCameraObject* object)
{
    MapCameraPoint position = g_mapCameraInvalid;
    bool located = true;
    if (g_mapCameraPlayer->interior()) {
        position = g_mapCameraPlayer->lastPosition;
        if (position == g_mapCameraInvalid && world) {
            MapCameraRoute path;
            auto start = g_mapCameraPaths->locate(g_mapCameraPlayer);
            auto end = g_mapCameraPaths->origin(g_mapCameraOrigin, world);
            unsigned handle = g_mapCameraHandle;
            MapCameraLock lock(handle, true);
            if (g_mapCameraPaths->route(start, end, path, lock, 1, true)) {
                for (unsigned i = 1; i < path.count; ++i) {
                    if (path.cells[i].exterior && path.cells[i].world == world && i - 1 < path.exitCount)
                        position = path.exits[i - 1].point;
                }
            }
        }
    } else {
        auto* space = g_mapCameraPlayer->world();
        if (!space || !space->hidesMarkers()) {
            position = object ? object->position : g_mapCameraPlayer->position;
            if (space)
                space->project(position, false);
        }
    }

    if (position == g_mapCameraInvalid) {
        MapCameraPoint center = g_mapCameraOrigin;
        if (world) {
            if (const auto* bounds = world->bounds()) {
                center.x = (float(bounds->maxX * 4096) + float(bounds->minX * 4096)) * 0.5f;
                center.y = (float(bounds->maxY * 4096) + float(bounds->minY * 4096)) * 0.5f;
            }
            float height = 0.0f;
            world->height(center, height);
            center.z = height;
        }
        position = center;
        located = false;
    }
    result = position;
    return located;
}

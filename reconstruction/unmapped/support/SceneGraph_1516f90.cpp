// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1516f90 SceneGraph::SetFOV
// Adapted bodies: none
#include "SceneGraph_1516f90.h"

namespace
{
    struct SceneFlagBox
    {
        bool value;
    };
}

// Updates the scene camera field of view and recomputes its view frustum parameters.
void SceneGraph::SetFOV(float a_fov, bool a_immediate, SceneCamera* a_camera, bool a_flag5)
{
    if (a_camera == nullptr) {
        a_camera = camera128;
        if (!a_immediate && a_fov == fov13C) {
            if (a_flag5) {
                a_camera->fovScale184 = a_fov / g_sceneFovScale;
            }
            return;
        }
        fov13C = a_fov;
    }

    const SceneFlagBox flag{ flag138 };
    const std::uint32_t width = g_sceneScreenW;
    const std::uint32_t height = g_sceneScreenH;
    const float scale = g_sceneFovScale;
    const float farPlane = vtable00->getFarPlane1F0(this);
    const float nearPlane = vtable00->getNearPlane1F8(this);
    a_camera->ApplyFrustum(a_fov, nearPlane, farPlane, width, height, flag.value, a_flag5, scale);
}

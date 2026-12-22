// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x98b1d0 UI3DSceneManager::SetCameraFOV
// Adapted bodies: none
#include "UI3DSceneManager_98b1d0.h"

#include <cmath>

// Recomputes and applies the 3D UI camera's perspective view frustum from the given horizontal FOV in degrees.
void UI3DSceneManager::SetCameraFOV(float a_fov)
{
    if (camera20 != nullptr)
    {
        NiFrustum frustum(false);
        const float farPlane  = g_farClip;
        const float nearPlane = g_nearClip;
        frustum.farPlane      = farPlane;
        frustum.nearPlane     = nearPlane;

        NiCamera* const cam  = camera20;
        cam->maxFarNearRatio = farPlane / nearPlane;

        const float tanHalf = std::tanf(a_fov * 0.00261799386f);
        frustum.ortho       = false;

        const float halfW = tanHalf * 0.75f;
        frustum.left      = -halfW;
        frustum.right     = halfW;

        const float aspect = static_cast<float>(g_screenHeight) / static_cast<float>(g_screenWidth);
        const float halfH  = aspect * tanHalf * 0.75f;
        frustum.bottom     = -halfH;
        frustum.top        = halfH;

        cam->SetViewFrustum(frustum);
    }
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7cdee0 BowZoomStartHandler::Handle_140722240
// Adapted bodies: none
#include "BowZoomStartHandler_7cdee0.h"

// Starts bow zoom slow-time and notifies actor and player zoom state when the camera is stationary and the perk entry point succeeds.
bool BowZoomStartHandler::Handle_140722240(ZoomActor* a_actor, void* a_tag)
{
    (void)a_tag;
    ZoomCamera* cam = g_zoomCamera;
    if (cam->cameraFlag20 == 0u && std::fabsf(cam->zoomSpeed80) <= g_zoomSpeedEpsilon) {
        const float timeMult = a_actor->actorValueOwner.GetActorValue(0x4Eu);
        g_zoomTimer.SetGlobalTimeMultiplier(timeMult, false);
        float perkValue = 0.0f;
        ZoomWeapon* weapon = a_actor->GetEquippedWeapon(false);
        HandleEntryPoint(0x14u, a_actor, weapon, &perkValue);
        if (perkValue != 0.0f) {
            g_zoomUiState->zoomActive161 = true;
            a_actor->NotifyZoomState(0x60u, false);
            if (a_actor == g_zoomPlayerActor) {
                g_zoomPlayerSingleton->NotifyZoomEvent(8u, false);
            }
        }
    }
    return true;
}

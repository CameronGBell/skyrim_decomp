// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f5a40 FirstPersonState::UpdateZoom
// Adapted bodies: none
#include "FirstPersonState_8f5a40.h"

// Steps the first-person zoom spring toward the target value and clamps the result.
void FirstPersonState::UpdateZoom(float a_target)
{
    const float baseDt = g_fpsDeltaTime;
    const float dt = g_fpsTimerMgr->GetTimeScale() * baseDt;
    if (dt < 1.1920928955078125e-7f) {
        return;
    }

    const float current = zoom6C;
    const float velocity = (current - prevZoom70) / dt;
    prevZoom70 = current;

    float freq;
    float damp;
    if (a_target == 1.0f) {
        freq = g_fpsZoomInFreq;
        damp = g_fpsZoomInDamp;
    } else {
        freq = g_fpsZoomOutFreq;
        damp = g_fpsZoomOutDamp;
    }

    const float nextZoom = StepFpsZoomSpring(
        current,
        velocity,
        a_target,
        0.0f,
        dt,
        freq,
        damp,
        a_target * 0.01f,
        damp * 0.01f);

    zoom6C = nextZoom;
    const float minZoom = g_fpsMinZoom * 0.99f;
    if (nextZoom > 1.01f) {
        zoom6C = 1.01f;
    } else if (nextZoom < minZoom) {
        zoom6C = minZoom;
    }
}

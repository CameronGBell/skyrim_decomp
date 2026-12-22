// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FirstPersonState: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateZoom, FpsTimerManager, g_fpsTimerMgr, g_fpsDeltaTime, g_fpsZoomInFreq, g_fpsZoomInDamp, g_fpsZoomOutFreq, g_fpsZoomOutDamp, g_fpsMinZoom, StepFpsZoomSpring: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FpsTimerManager
{
    float GetTimeScale();
};

extern FpsTimerManager* g_fpsTimerMgr;
extern float g_fpsDeltaTime;
extern float g_fpsZoomInFreq;
extern float g_fpsZoomInDamp;
extern float g_fpsZoomOutFreq;
extern float g_fpsZoomOutDamp;
extern float g_fpsMinZoom;

float StepFpsZoomSpring(
    float a_current,
    float a_velocity,
    float a_target,
    float a_zero,
    float a_dt,
    float a_freq,
    float a_damp,
    float a_targetScale,
    float a_dampScale);

class FirstPersonState
{
public:
    std::uint8_t unk00[0x6C];
    float zoom6C;
    float prevZoom70;

    void UpdateZoom(float a_target);
};

static_assert(offsetof(FirstPersonState, zoom6C) == 0x6C, "layout");
static_assert(offsetof(FirstPersonState, prevZoom70) == 0x70, "layout");

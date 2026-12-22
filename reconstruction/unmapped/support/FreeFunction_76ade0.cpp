// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x76ade0 Function76ade0
// CI hash: 0x76ade0 ?Function76ade0@@YAMPEAUInterval76ade0@@@Z
// Adapted bodies: none.
#include "FreeFunction_76ade0.h"

// Compute interval progress and latch completion after the end tick.
float Function76ade0(Interval76ade0* interval)
{
    float progress = 1.0f;
    if (!interval->finished) {
        const float now = static_cast<float>(g_tick76ade0);
        const float end = interval->start + interval->duration;
        if (!(now >= end))
            progress = (now - interval->start) / (end - interval->start);
        interval->finished = now > end;
    }
    return progress;
}

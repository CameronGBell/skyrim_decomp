// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x960fc0 DirectionHandler::ProcessThumbstick
// Adapted bodies: none.
#include "DirectionHandler_960fc0.h"

#include <cmath>

// Convert stick movement to direction keys and schedule repeats while held.
bool DirectionHandler::ProcessThumbstick(DirectionHandlerStick* stick)
{
    if (!disabled) {
        float y = stick->y;
        float x = stick->x;
        if (fabsf(x) < g_DirectionHandlerDeadZone) {
            x = 0.0f;
        }
        if (fabsf(y) < g_DirectionHandlerDeadZone) {
            y = 0.0f;
        }

        unsigned key;
        if (x == g_DirectionHandlerNeutralX && y == g_DirectionHandlerNeutralY) {
            key = 0;
            nextRepeat = initialDelay;
            started = repeats = 0;
        } else {
            const float length = sqrtf(x * x + y * y);
            if (length > 1.0e-6f) {
                const float scale = 1.0f / length;
                x *= scale;
                y *= scale;
            } else {
                x = 0.0f;
                y = 0.0f;
            }
            if (fabsf(x) < 0.70710678f) {
                key = y < 0.0f ? 40 : 38;
            } else {
                key = x < 0.0f ? 37 : 39;
            }

            if (!started) {
                started = g_DirectionHandlerClock;
            }
        }

        if (key != g_DirectionHandlerKey) {
            DirectionHandlerSend(this, 6, g_DirectionHandlerKey);
            DirectionHandlerSend(this, 5, key);
            g_DirectionHandlerKey = key;
            nextRepeat = initialDelay;
            repeats = 0;
            started = g_DirectionHandlerClock;
        } else if ((g_DirectionHandlerClock - started) * 0.001f > nextRepeat) {
            const float ratio = static_cast<float>(repeats) / repeatLimit;
            const float weight = ratio < 1.0f ? ratio : 1.0f;
            nextRepeat += weight * (initialDelay - repeatDelay) + repeatDelay;
            DirectionHandlerSend(this, 5, key);
        }
        processed = true;
        return true;
    }
    processed = true;
    return false;
}

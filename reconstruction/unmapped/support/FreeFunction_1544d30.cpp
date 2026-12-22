// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1544d30 Function1544d30
// Adapted bodies: none.
#include "FreeFunction_1544d30.h"

// Initialize the settings and apply the default enable flag to the target.
Settings_1544d30* Function1544d30(Settings_1544d30* settings, Target_1544d30* target, void* first, void* second)
{
    settings->target = target;
    settings->first = first;
    settings->second = second;
    settings->offsets[0] = settings->offsets[1] = 0.0f;
    settings->count = 0;
    settings->target->enabled = defaultEnabled_1544d30;
    settings->enabled = defaultEnabled_1544d30;
    settings->x = 0.1f;
    settings->y = 0.1f;
    settings->scaleX = 1.0f;
    settings->scaleY = 1.0f;
    settings->mask = 0x3f;
    settings->mode = defaultMode_1544d30;
    return settings;
}

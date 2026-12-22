// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15bd7d0 Function15bd7d0
// CI hash: 0x15bd7d0 ?Function15bd7d0@@YAXPEAUDisplay15bd7d0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_15bd7d0.h"

// Refresh the text when enabling the display, falling back to the lookup key.
void Function15bd7d0(Display15bd7d0* display, bool enabled)
{
    if (enabled) {
        const char* text = LookupText15bd7d0(g_defaultText15bd7d0);
        if (!text || !*text)
            text = g_defaultText15bd7d0;
        SetText15bd7d0(display, text);
    }
    display->enabled = enabled;
}

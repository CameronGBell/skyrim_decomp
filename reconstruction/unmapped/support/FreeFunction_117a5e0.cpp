// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117a5e0 Function117a5e0
// CI hash: 0x117a5e0 ?Function117a5e0@@YAXPEAUCursorState117a5e0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_117a5e0.h"

// Adjust the cursor display count until its sign agrees with the requested visibility.
void Function117a5e0(CursorState117a5e0* state, bool visible)
{
    if (visible) {
        while (state->displayCount < 0) {
            state->displayCount = ShowCursor(visible);
        }
    } else {
        while (state->displayCount >= 0) {
            state->displayCount = ShowCursor(false);
        }
    }
}

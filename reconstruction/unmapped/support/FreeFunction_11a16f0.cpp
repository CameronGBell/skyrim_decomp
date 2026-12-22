// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a16f0 Function11a16f0
// Adapted bodies: none.
#include "FreeFunction_11a16f0.h"

// Skip a bounded hash prefix when enabled and forward the remaining text.
void Function11a16f0(Handler_11a16f0* handler, const char* text)
{
    int offset = 0;
    if (handler) {
        if ((handler->flags & 0xC0000) && text[0] == '#') {
            for (offset = 1; offset < 15; ++offset) {
                if (text[offset] == ' ')
                    break;
            }
        }
        if (handler->dispatch)
            handler->dispatch(handler, text + offset);
    } else {
        fallback_11a16f0(handler, text);
    }
}

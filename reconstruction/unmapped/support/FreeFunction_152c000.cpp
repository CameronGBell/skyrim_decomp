// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x152c000 Function152c000
// CI hash: 0x152c000 ?Function152c000@@YAXIPEAUHandler152c000@@PEAX111_N2@Z
// Adapted bodies: none.
#include "FreeFunction_152c000.h"

// Dispatch a complete pair or forward the selected context and flags.
void Function152c000(unsigned mode, Handler152c000* handler, void* first, void* second,
    void* context, void* destination, bool option, bool enabled)
{
    if (mode == 0) {
        if (first && second) {
            handler->dispatch->invoke(handler, first, second, 0);
        }
    } else if (mode == 1) {
        Forward152c000(handler, context, first, option, enabled);
    } else if (mode == 2) {
        Submit152c000(destination, handler, enabled);
    }
}

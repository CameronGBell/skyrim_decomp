// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cfde0 Function1cfde0
// Adapted bodies: none.
#include "FreeFunction_1cfde0.h"

// After preparation, report whether an active field and a successful check coincide.
extern "C" void Function1cfde0(State1cfde0* state, void* a, void* b, void* c, void* context)
{
    if (Prepare1cfde0(state, a, b, c, false)) {
        bool accepted = false;
        if (state->first || state->second) {
            if (Check1cfde0(state, context)) {
                accepted = true;
            }
        }
        Finish1cfde0(state, accepted);
    }
}

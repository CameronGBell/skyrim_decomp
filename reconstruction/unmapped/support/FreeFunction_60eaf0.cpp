// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60eaf0 Function60eaf0
// Adapted bodies: none.
#include "FreeFunction_60eaf0.h"

// Refresh all entries and signal a new request if none is pending.
void Function60eaf0()
{
    if (state_60eaf0) {
        prepare_60eaf0();
        for (unsigned i = 0; i < 13u; ++i)
            update_60eaf0(entries_60eaf0[static_cast<int>(i)]);

        auto state = state_60eaf0;
        if (!state->pending) {
            state->requested = 1;
            state->pending = 1;
            signal_60eaf0(state->handle);
        }
    }
}

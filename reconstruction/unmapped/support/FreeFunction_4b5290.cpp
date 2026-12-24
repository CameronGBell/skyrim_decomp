// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4b5290 Function4b5290
// CI hash: 0x4b5290 ?Function4b5290@@YAXPEAUState4b5290@@@Z
// Adapted bodies: none.
#include "FreeFunction_4b5290.h"

// Create the missing output using the scaled width and current height.
void Function4b5290(State4b5290* state)
{
    if (state->source && !state->output) {
        const float height = SettingsFor4b5290()->height;
        const float width = scale4b5290 * SettingsFor4b5290()->width;
        Create4b5290(state->source, width, height, &state->output);
    }
}

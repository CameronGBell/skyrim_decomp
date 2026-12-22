// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c7ab0 Function15c7ab0
// Adapted bodies: none.
#include "FreeFunction_15c7ab0.h"

// Deactivate the panel and restore the first item as the selection.
void Function15c7ab0(State15c7ab0* state)
{
    state->panel->active = false;
    SetControl15c7ab0(state->control, false);
    unsigned index = state->index;
    if (static_cast<int>(index) < 4) {
        SelectItem15c7ab0(state->items[index], false);
    }
    state->index = 0;
    SelectItem15c7ab0(state->items[0], true);
}

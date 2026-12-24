// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f6e90 Function15f6e90
// CI hash: 0x15f6e90 ?Function15f6e90@@YAXPEAUClient15f6e90@@@Z
// Adapted bodies: none.
#include "FreeFunction_15f6e90.h"

// Request a state toggle for the selected item when ready and notify listeners.
void Function15f6e90(Client15f6e90* client)
{
    auto* selection = client->selection;
    auto* item = selection->items[selection->index];
    if (!item->blocked && item->table->ready(item)) {
        auto* state = item->state;
// NOTE: Both toggle commands use only the enable member of the argument union.
        Argument15f6e90 argument;
        argument.enable = !state->active;
        if (state->active)
            send15f6e90(8, state, argument);
        else
            send15f6e90(7, state, argument);
        notify15f6e90(3, g_event15f6e90);
    }
}

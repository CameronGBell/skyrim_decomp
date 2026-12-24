// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x763eb0 Function763eb0
// Adapted bodies: none.
#include "FreeFunction_763eb0.h"

// Unless skipped, update the player's target and release the temporary reference.
void Function763eb0(bool skip)
{
    Handle_763eb0 handle{};
    if (!skip && find_763eb0(player_763eb0, &handle))
        update_763eb0(handle.target, 0);
}

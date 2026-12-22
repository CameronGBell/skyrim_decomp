// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b1000 PlayerControls::sub_140707990
// CI hash: 0x7b1000 ?sub_140707990@PlayerControls@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerControls_7b1000.h"

// Release the handler and clear its owning slot.
static inline void PlayerControlsDestroy(PlayerControlsHandler*& handler)
{
    delete handler;
    handler = nullptr;
}

// Detach every handler before destroying them in slot order.
void PlayerControls::sub_140707990()
{
    PlayerControlsDetach(this, handlers[0]);
    PlayerControlsDetach(this, handlers[1]);
    PlayerControlsDetach(this, handlers[3]);
    PlayerControlsDetach(this, handlers[4]);
    PlayerControlsDetach(this, handlers[5]);
    PlayerControlsDetach(this, handlers[6]);
    PlayerControlsDetach(this, handlers[7]);
    PlayerControlsDetach(this, handlers[8]);
    PlayerControlsDetach(this, handlers[2]);
    PlayerControlsDetach(this, handlers[9]);
    PlayerControlsDetach(this, handlers[10]);
    PlayerControlsDetach(this, handlers[11]);
    PlayerControlsDetach(this, handlers[12]);

    PlayerControlsDestroy(handlers[0]);
    PlayerControlsDestroy(handlers[1]);
    PlayerControlsDestroy(handlers[2]);
    PlayerControlsDestroy(handlers[3]);
    PlayerControlsDestroy(handlers[4]);
    PlayerControlsDestroy(handlers[5]);
    PlayerControlsDestroy(handlers[6]);
    PlayerControlsDestroy(handlers[7]);
    PlayerControlsDestroy(handlers[8]);
    PlayerControlsDestroy(handlers[9]);
    PlayerControlsDestroy(handlers[10]);
    PlayerControlsDestroy(handlers[11]);
    PlayerControlsDestroy(handlers[12]);
}

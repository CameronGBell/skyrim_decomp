// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125af20 Function125af20
// Adapted bodies: none.
#include "FreeFunction_125af20.h"

// Initialize the kind and configure the first slot with a fallback for missing text.
void Function125af20(State_125af20* state, unsigned kind)
{
    state->kind = kind;
    SetText_125af20(&state->text, g_initial_125af20);
    state->status = 0;
    Configure_125af20(state, 0, state->text.Get_125af20(), state->storage);
}

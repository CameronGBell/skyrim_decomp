// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x260570 Function260570
// Adapted bodies: none.
#include "FreeFunction_260570.h"

// Resets the pointer and counter fields of a_state to zero and sets flag48 to 1.
void Function260570(State_260570* a_state)
{
    a_state->flag48 = 1;
    a_state->field00 = 0;
    a_state->field08 = 0;
    a_state->field10 = 0;
    a_state->field18 = 0;
    a_state->field20 = 0;
    a_state->field30 = 0;
    a_state->field38 = 0;
    a_state->field40 = 0;
    a_state->field28 = 0;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x97bcd0 Function97bcd0
// Adapted bodies: none
#include "FreeFunction_97bcd0.h"

// Updates val0C and state08 unless transitioning from state 0 to 2 while obj00->Query190() is non-positive.
void Function97bcd0(Obj97bcd0* a_self, std::uint32_t a_state)
{
    if (a_state != 2 || a_self->state08 != 0 || a_self->obj00->Query190() > 0.0f) {
        a_self->val0C = g_val97bcd0;
        a_self->state08 = a_state;
    }
}

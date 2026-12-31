// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x261d70 Function261d70
// Adapted bodies: none
#include "FreeFunction_261d70.h"

// Resets a_state fields to zero and initializes unk10 from g_defaultValue_261d70.
void Function261d70(State_261d70* a_state)
{
    a_state->unk00 = 0;
    a_state->unk08 = 0;
    a_state->unk10 = g_defaultValue_261d70;
    a_state->unk14 = 0;
    a_state->unk18 = 0;
    a_state->unk20 = 0;
    a_state->unk30 = 0;
    a_state->unk28 = 0;
}

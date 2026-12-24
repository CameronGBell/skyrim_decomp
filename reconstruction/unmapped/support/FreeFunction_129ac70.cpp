// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129ac70 Function129ac70
// CI hash: 0x129ac70 Function129ac70
// Adapted bodies: none.
#include "FreeFunction_129ac70.h"

// Check readiness at both assertion sites and return the original state.
extern "C" State_129ac70* Function129ac70(State_129ac70* state)
{
    if (!state->ready && report_129ac70(g_condition_129ac70, g_message_129ac70, g_file_129ac70, 356)) {
// Break when the assertion handler requests it.
        __debugbreak();
    }
    if (!state->ready && report_129ac70(g_condition_129ac70, g_message_129ac70, g_file_129ac70, 362)) {
// Break when the second check requests it.
        __debugbreak();
    }
    return state;
}

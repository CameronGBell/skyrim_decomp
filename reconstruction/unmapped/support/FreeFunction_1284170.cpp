// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1284170 Function1284170
// Adapted bodies: none.
#include "FreeFunction_1284170.h"

// Check readiness at both diagnostic sites before returning the state.
State_1284170* Function1284170(State_1284170* state)
{
    if (!state->ready && Report_1284170(g_condition_1284170, g_message_1284170, g_file_1284170, 356)) {
// Honor the diagnostic handler's break request.
        __debugbreak();
    }
    if (!state->ready && Report_1284170(g_condition_1284170, g_message_1284170, g_file_1284170, 362)) {
// Honor the diagnostic handler's break request.
        __debugbreak();
    }
    return state;
}

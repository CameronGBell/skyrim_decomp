// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x8760c0
// 0x8760c0 Function8760c0
#include "FreeFunction_8760c0.h"

// Updates or inserts the timer entry keyed by &g_key_8760c0 in the active combat thread's blackboard.
void Function8760c0(void*)
{
    Thread_8760c0* const thread = g_combatThread8760c0_tls_0x6a0;
    if (thread->node140 == thread->node138) {
        return;
    }

    const float duration = (thread->flag148 == 1) ? g_val1_8760c0 : g_val2_8760c0;
    Blackboard_8760c0* const board = thread->controller158->context20->blackboard18;
    board->SetValue(&g_key_8760c0, Timer_8760c0(g_gameTime_8760c0, duration));
}

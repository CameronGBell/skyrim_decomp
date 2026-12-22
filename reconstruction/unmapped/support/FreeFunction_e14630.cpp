// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14630 Functione14630
// Adapted bodies: none
// Functione14630, MutexState_e14630, handle_00, depth_0c, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#include "FreeFunction_e14630.h"

void Functione14630(MutexState_e14630* a_mutex)
{
    if (g_waitForSingleObject_17c8428(a_mutex->handle_00, 0xFFFFFFFFu) == 0u)
    {
        ++a_mutex->depth_0c;
    }
}

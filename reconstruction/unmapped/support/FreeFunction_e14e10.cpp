// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14e10 Functione14e10
// Adapted bodies: none
// Functione14e10, MutexState_e14e10, handle_00, depth_0c, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#include "FreeFunction_e14e10.h"

bool Functione14e10(MutexState_e14e10* a_mutex)
{
    if (g_waitForSingleObject_17c8428(a_mutex->handle_00, 0u) != 0u)
    {
        return false;
    }
    ++a_mutex->depth_0c;
    return true;
}

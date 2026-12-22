// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14dd0 Functione14dd0
// Adapted bodies: none
// Functione14dd0, MutexState_e14dd0, MutexHolder_e14dd0, handle_00, depth_0c, mutex_20, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#include "FreeFunction_e14dd0.h"

bool Functione14dd0(MutexHolder_e14dd0* a_holder)
{
    auto* mutex = a_holder->mutex_20;
    if (g_waitForSingleObject_17c8428(mutex->handle_00, 0u) != 0u)
    {
        return false;
    }
    ++mutex->depth_0c;
    return true;
}

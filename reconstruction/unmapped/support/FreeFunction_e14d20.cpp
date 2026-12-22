// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14d20 Functione14d20
// Adapted bodies: none
// Functione14d20, MutexState_e14d20, MutexHolder_e14d20, handle_00, depth_0c, mutex_08, g_waitForSingleObject_17c8428: GUESS(low) STANDIN
#include "FreeFunction_e14d20.h"

bool Functione14d20(MutexHolder_e14d20* a_holder)
{
    auto* mutex = a_holder->mutex_08;
    if (g_waitForSingleObject_17c8428(mutex->handle_00, 0u) != 0u)
    {
        return false;
    }
    ++mutex->depth_0c;
    return true;
}

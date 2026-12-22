// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a3960 Function12a3960
// CI hash: 0x12a3960 ?Function12a3960@@YAHPEAPEAUState_12a3960@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_12a3960.h"

// Reject inactive requests or return the status captured by the callback.
int Function12a3960(State_12a3960** state, void* key, void* data)
{
    int result = 2;
    if (!*state || !(*state)->enabled)
        return 3;

    Callback_12a3960 callback;
    callback.table = Table_12a3960;
    callback.result = &result;
    callback.active = &callback;
    Finish_12a3960(Submit_12a3960(state, key, data, &callback));
    return result;
}

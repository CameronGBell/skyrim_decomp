// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1297690 Function1297690
// Adapted bodies: none.
#include "FreeFunction_1297690.h"

// Submit a result callback and wait for completion when the service is available.
unsigned Function1297690(void* owner)
{
    unsigned result = 2;
    if (Available_1297690(service_1297690)) {
        Action_1297690 action;
        action.table = actionTable_1297690;
        action.result = &result;
        action.self = &action;
        Wait_1297690(Submit_1297690(owner, &action));
        return result;
    }
    return 5;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x650f70 Handler_650f70::Function650f70
// CI hash: 0x650f70 ?Function650f70@Handler_650f70@@QEAAHAEBI@Z
// Adapted bodies: none.
#include "FreeFunction_650f70.h"

// Dispatch a temporary message on the first event and reset the owner on the second.
int Handler_650f70::Function650f70(const unsigned& event)
{
    if (event == 1) {
        Message_650f70 message;
        dispatch_650f70(manager_650f70, &message);
    } else if (event == 2) {
// The handler follows its owner in a contiguous pair of records.
        reset_650f70(this[-1]);
    }
    return 0;
}

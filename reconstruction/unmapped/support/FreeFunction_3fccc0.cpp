// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3fccc0 Function3fccc0
// Adapted bodies: none.
#include "FreeFunction_3fccc0.h"

// Register the receiver and its secondary slot under the optional lock.
void Function3fccc0(Receiver3fccc0* receiver, Target3fccc0* target)
{
    if (target) {
        Guard3fccc0 guard(target);
        Attach3fccc0(target, receiver);
        Register3fccc0(target, receiver ? &receiver->part : nullptr);
    }
}

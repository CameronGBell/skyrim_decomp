// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1290650 Function1290650
// CI hash: 0x1290650 ?Function1290650@@YAXPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_1290650.h"

// Hold a shared reference while applying the value to an available target.
void Function1290650(void* source, unsigned value)
{
    auto target = Acquire_1290650(source);
    if (target)
        Apply_1290650(target.get(), value);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12727d0 Function12727d0
// Adapted bodies: none.
#include "FreeFunction_12727d0.h"

// Release a range of shared references and drop the implicit weak reference on final release.
void Function12727d0(Slot_12727d0** slots, unsigned first, unsigned count)
{
    auto* slot = *slots + first;
    for (unsigned i = 0; i < count; ++i, ++slot) {
        auto* control = slot->control;
// Atomically release one shared reference.
        if (control && _InterlockedExchangeAdd(&control->strong, -1) == 1) {
            control->destroyValue_12727d0();
// Release the implicit weak reference atomically.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
                control->destroyControl_12727d0();
        }
    }
}

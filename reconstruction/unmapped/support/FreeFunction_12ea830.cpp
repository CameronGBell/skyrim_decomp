// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ea830 Function12ea830
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_12ea830.h"

// Reset the owner and release its strong reference and any final weak reference.
void Function12ea830(Owner_12ea830* owner)
{
    owner->table = g_table_12ea830;
    Reset_12ea830(owner);
    auto* control = owner->control;
// Atomically drop the shared ownership count.
    if (control && _InterlockedExchangeAdd(&control->strong, -1) == 1) {
        control->Destroy_12ea830();
// Release the implicit weak reference atomically.
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            control->Dispose_12ea830();
    }
}

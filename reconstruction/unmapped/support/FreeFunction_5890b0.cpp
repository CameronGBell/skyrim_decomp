// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5890b0 Function5890b0
// Adapted bodies: none
#include "FreeFunction_5890b0.h"

// Resolves a Target_5890b0 via GetTarget_5869a0 and calls its Slot0C with both flags when non-null.
void Function5890b0(void* a_obj, bool a_flag1, bool a_flag2)
{
    Target_5890b0* const target = GetTarget_5869a0(a_obj);
    if (target != nullptr) {
        target->Slot0C(a_flag1, a_flag2);
    }
}

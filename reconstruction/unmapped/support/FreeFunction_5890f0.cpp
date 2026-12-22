// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5890f0 Function5890f0
// Adapted bodies: none.
#include "FreeFunction_5890f0.h"

// Looks up a Target5890f0 via Lookup5869A0 and calls virtual slot 13 if non-null.
void Function5890f0(void* a_self, bool a_flag1, bool a_flag2)
{
    if (Target5890f0* target = Lookup5869A0(a_self)) {
        target->Slot13(a_flag1, a_flag2);
    }
}

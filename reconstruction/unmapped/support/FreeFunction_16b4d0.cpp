// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16b4d0 Function16b4d0
// Adapted bodies: none
#include "FreeFunction_16b4d0.h"

// Looks up entry type 0x77 on a_arg and returns its inner payload pointer or null.
void* Function16b4d0(void* a_arg)
{
    Holder16b4d0* holder = Lookup16b4d0(a_arg, 0x77u);
    Inner16b4d0* inner = (holder != nullptr) ? holder->inner10 : nullptr;
    return (inner != nullptr) ? &inner->payload10 : nullptr;
}

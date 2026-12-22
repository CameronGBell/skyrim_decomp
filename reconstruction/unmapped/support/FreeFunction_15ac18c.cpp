// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac18c Function15ac18c
// Adapted bodies: none.
#include "FreeFunction_15ac18c.h"

// Forward the three arguments to the current owner using context zero.
void Function15ac18c(void* first, void* second, void* third)
{
    void* context = GetContext15ac18c(0);
    Dispatch15ac18c(*GetOwner15ac18c(), context, first, second, third);
}

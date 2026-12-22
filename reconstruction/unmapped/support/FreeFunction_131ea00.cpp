// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x131ea00 Function131ea00
// Adapted bodies: none.
#include "FreeFunction_131ea00.h"

// Allocate storage and initialize it with the current value and both arguments.
void* Function131ea00(void* owner, void** value, void* first, void* second)
{
    void* storage = g_allocate131ea00(0x178);
    return Initialize131ea00(storage, owner, *value, first, second);
}

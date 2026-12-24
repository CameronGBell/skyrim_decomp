// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x11eaad0 Function11eaad0
#include "FreeFunction_11eaad0.h"

// Calls the helper with the stored pointer when it is non-null and reports whether it was non-null.
bool Function11eaad0(TinyLeafObj11eaad0* self)
{
    void* object = self->field_30;
    bool existed = object != nullptr;
    if (object != nullptr)
        FunctionTiny11ECE40(object);
    return existed;
}

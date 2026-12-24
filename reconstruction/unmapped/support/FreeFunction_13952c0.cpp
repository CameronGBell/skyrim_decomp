// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x13952c0 Function13952c0
#include "FreeFunction_13952c0.h"

// Calls the helper on the embedded field and updates the flag through the interlocked exchange helper.
void Function13952c0(TinyLeafObj13952c0* self)
{
    FunctionTiny12ED610(&self->field_50);
    // Writes the byte through the interlocked exchange helper.
    _InterlockedExchange8(&self->field_78, 1);
}

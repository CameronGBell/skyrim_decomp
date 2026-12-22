// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x5b81c0 Function5b81c0
#include "FreeFunction_5b81c0.h"

// Forwards the pointed-to value to the stored callback through an inlined noexcept helper.
// noexcept: the target's exception data has a terminate state covering this call.
static __forceinline void CallHelper5b81c0(TinyLeafObj5b81c0* self, int value) noexcept
{
    self->field_08(value);
}

void Function5b81c0(TinyLeafObj5b81c0* self, const int* value)
{
    CallHelper5b81c0(self, *value);
}

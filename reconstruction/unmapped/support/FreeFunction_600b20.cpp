// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x600b20 Function600b20
#include "FreeFunction_600b20.h"

// Forwards the pointed-to value to the stored callback through an inlined noexcept helper.
// noexcept: the target's exception data has a terminate state covering this call.
static __forceinline void CallHelper600b20(TinyLeafObj600b20* self, int value) noexcept
{
    self->field_08(value);
}

void Function600b20(TinyLeafObj600b20* self, const int* value)
{
    CallHelper600b20(self, *value);
}

// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x600b00 Function600b00
#include "FreeFunction_600b00.h"

// Forwards the argument to the stored callback through an inlined noexcept helper.
// noexcept: the target's exception data has a terminate state covering this call.
static __forceinline void CallHelper600b00(TinyLeafObj600b00* self, void* value) noexcept
{
    self->field_08(value);
}

void Function600b00(TinyLeafObj600b00* self, void* value)
{
    CallHelper600b00(self, value);
}

// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x126e100 Function126e100
#include "FreeFunction_126e100.h"

// Calls the helper when the flag is set through an inlined noexcept helper.
// noexcept: the target's exception data has a terminate state covering this call.
static inline void CallHelper126e100(TinyLeafObj126e100* self) noexcept
{
    FunctionTiny1272550(self);
}

// noexcept: the target's exception data marks this boundary with a terminate state.
void Function126e100(TinyLeafObj126e100* self) noexcept
{
    if (self->field_08 != 0)
        CallHelper126e100(self);
}

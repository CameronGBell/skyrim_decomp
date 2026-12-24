// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6c0e0 Functiond6c0e0
// Adapted bodies: none.
#include "FreeFunction_d6c0e0.h"

// Replace the result slot with a numeric value after checking the call.
void Functiond6c0e0(Call_d6c0e0* call)
{
    if (!Check_d6c0e0(call, 7))
        return Error_d6c0e0(call, g_error_d6c0e0, 0, 0);

// BUG: A null source leaves the member access invalid.
    auto* object = static_cast<Object_d6c0e0*>(call->source);
    SetNumber_d6c0e0(call->slot, object->value);
}

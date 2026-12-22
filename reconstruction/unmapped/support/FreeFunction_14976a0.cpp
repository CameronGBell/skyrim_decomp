// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14976a0 Function14976a0
// Adapted bodies: none
#include "FreeFunction_14976a0.h"

// Copies either inline text08 (when kind00 == 2) or the Helper17eed0 result into a_out.
void Function14976a0(const Obj14976a0* a_self, void* a_out)
{
    const char* text;
    if (a_self->kind00 == 2) {
        text = a_self->text08;
    } else {
        text = Helper17eed0(a_self);
    }
    CopyStringEb11e0(a_out, text);
}

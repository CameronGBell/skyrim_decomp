// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a2140 Function14a2140
// Adapted bodies: none
#include "FreeFunction_14a2140.h"

// Copies either inline text04 (when kind00 == 1) or the Helper545380 result into a_out.
void Function14a2140(const Obj14a2140* a_self, void* a_out)
{
    const char* text;
    if (a_self->kind00 != 1) {
        text = Helper545380(a_self);
    } else {
        text = a_self->text04;
    }
    CopyStringEb11e0(a_out, text);
}

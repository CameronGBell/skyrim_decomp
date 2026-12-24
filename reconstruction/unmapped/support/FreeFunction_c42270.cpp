// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xc42270 Functionc42270
#include "FreeFunction_c42270.h"

// Stores the guessed global address, updates one field on the pointer when present, and passes both to the helper.
void Functionc42270(TinyLeafObjc42270* self)
{
    TinyLeafInnerc42270* inner = self->field_30;
    self->field_00 = &g_Tiny1A12920;
    if (inner != nullptr)
        inner->field_88 = self->field_50;
    FunctionTinyB50130(self, inner);
}

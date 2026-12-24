// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e0250 Function8e0250
// Adapted bodies: none
#include "FreeFunction_8e0250.h"

// Dispatches to one of five member handlers based on the integer kind at offset 0x4C.
void Function8e0250(Dispatch_8e0250* a_self)
{
    switch (a_self->kind) {
    case 0:
        a_self->Handle0_8e0290();
        break;
    case 1:
        a_self->Handle1_8e0760();
        break;
    case 2:
        a_self->Handle2_8e0a50();
        break;
    case 3:
        a_self->Handle3_8e0c90();
        break;
    case 4:
        a_self->Handle4_8e0f50();
        break;
    default:
        break;
    }
}

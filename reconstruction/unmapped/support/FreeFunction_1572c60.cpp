// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572c60 Function1572c60
// CI hash: 0x1572c60 ?Function1572c60@@YAXPEAXMPEBUVector_1572c60@@000@Z
// Adapted bodies: none.
#include "FreeFunction_1572c60.h"

// Dispatch a temporary payload containing the scale and three vector components.
void Function1572c60(void* context, float scale, const Vector_1572c60* vector, void* first, void* second, void* third)
{
    Payload_1572c60 payload{ PayloadMethods_1572c60, scale, { vector->x, vector->y, vector->z } };
    Dispatch_1572c60(context, &payload, first, second, third);
}

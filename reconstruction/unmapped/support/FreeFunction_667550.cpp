// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x667550 Function667550
// Adapted bodies: none.
#include "FreeFunction_667550.h"

// Submit a type-two request with the object and its three coordinates.
void Function667550(void* context, void* object, const Point667550* point)
{
    Request667550 request;
    request.kind = 2;
    request.object = object;
    request.coordinates[0].value = point->x;
    request.coordinates[1].value = point->y;
    request.coordinates[2].value = point->z;
    Submit667550(context, &request);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a5bd0 Function4a5bd0
// Adapted bodies: none.
#include "FreeFunction_4a5bd0.h"

// Reset the payload to its default when the value changes type.
void Function4a5bd0(Value_4a5bd0* value, unsigned kind)
{
    if (value->kind == kind)
        return;

    value->kind = static_cast<unsigned char>(kind);
    switch (value->kind) {
    case 1:
        value->pointer = nullptr;
        break;
    case 4:
        value->first = -1;
        break;
    case 5:
        value->second = ~0u;
        break;
    case 0:
    case 2:
    case 6:
        value->number = 0;
        break;
    }
}

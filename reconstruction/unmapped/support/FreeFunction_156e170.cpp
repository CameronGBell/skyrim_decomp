// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e170 Function156e170
// Adapted bodies: none.
#include "FreeFunction_156e170.h"

// Retain a copy of the handle and apply the requested mode.
Handle156e170 Function156e170(const Handle156e170& source, unsigned char mode)
{
    Handle156e170 result(source);
    update156e170(&result, mode);
    return result;
}

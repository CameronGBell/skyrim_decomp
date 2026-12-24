// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f4070 Function12f4070
// CI hash: 0x12f4070 ?Function12f4070@@YAXPEAXPEAURecord12f4070@@1@Z
// Adapted bodies: none.
#include "FreeFunction_12f4070.h"
#include <new>
#include <utility>

// Construct a record by copying its key and label and moving its string.
void Function12f4070(void*, Record12f4070* destination, Record12f4070* source)
{
    new (destination) Record12f4070(std::move(*source));
}

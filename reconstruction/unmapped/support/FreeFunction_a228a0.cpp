// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa228a0 Functiona228a0
// Adapted bodies: none.
#include "FreeFunction_a228a0.h"

// Register the descriptor once before returning its address.
const unsigned char* Functiona228a0()
{
    static Registration_a228a0 registration;
    return registration.first.storage;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x7bba20 ?Function7bba20@@YAPEAUObject7bba20@@PEAU1@@Z
// 0x7bba20 Function7bba20
// Adapted bodies: none
#include "FreeFunction_7bba20.h"
#include <new>

// Load both defaults and clear the flag.
Object7bba20* Function7bba20(Object7bba20* a_storage)
{
    return new (a_storage) Object7bba20();
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd5c70 Functioncd5c70
// CI hash: 0xcd5c70 ?Functioncd5c70@@YAMPEAUStatecd5c70@@@Z
// Adapted bodies: none.
#include "FreeFunction_cd5c70.h"

// Read from a ready provider or return the stored fallback.
float Functioncd5c70(Statecd5c70* state)
{
    if (state->provider && state->provider->ready())
        return state->provider->value()->read();
    return state->fallback;
}

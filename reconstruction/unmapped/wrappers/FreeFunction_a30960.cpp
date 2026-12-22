// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa30960 Functiona30960
// CI hash: 0xa30960 ?Functiona30960@@YAMPEAX00M@Z
// Adapted bodies: none
// Functiona30960: GUESS(low) STANDIN
#include "FreeFunction_a30960.h"

// Ignores three leading arguments and scales the fourth float by 180/pi.
float Functiona30960(void*, void*, void*, float a_rad)
{
    return a_rad * 57.2957763671875f;
}

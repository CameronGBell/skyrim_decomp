// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa30890 Functiona30890
// CI hash: 0xa30890 ?Functiona30890@@YAMPEAX00M@Z
// Adapted bodies: none
// Functiona30890: GUESS(low) STANDIN
#include "FreeFunction_a30890.h"

// Ignores three leading arguments and scales the fourth float by pi/180.
float Functiona30890(void*, void*, void*, float a_deg)
{
    return a_deg * 0.01745329238474369f;
}

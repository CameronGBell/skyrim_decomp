// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3abe0 Functiona3abe0
// CI hash: 0xa3abe0 ?Functiona3abe0@@YAMPEAX00M@Z
// Adapted bodies: none
// Functiona3abe0, Callee2a4400: GUESS(low) STANDIN
#include "FreeFunction_a3abe0.h"

// Ignores three leading arguments and forwards the fourth float argument.
float Functiona3abe0(void*, void*, void*, float a_val)
{
    return Callee2a4400(a_val);
}

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3a510 Functiona3a510
// CI hash: 0xa3a510 ?Functiona3a510@@YAXPEAX00M@Z
// Adapted bodies: none
// Functiona3a510, Callee2a3940: GUESS(low) STANDIN
#include "FreeFunction_a3a510.h"

// Ignores two leading arguments and forwards the third pointer, fourth float, and zero.
void Functiona3a510(void*, void*, void* a_target, float a_val)
{
    Callee2a3940(a_target, a_val, 0u);
}

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4ba0 Function15e4ba0
// CI hash: 0x15e4ba0 ?Function15e4ba0@@YA_NPEBUHost15e4ba0@@0@Z
// Adapted bodies: none
// Function15e4ba0, Host15e4ba0, valf8, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4ba0.h"

// Checks whether the first host 64-bit field is greater than the second.
bool Function15e4ba0(const Host15e4ba0* a_lhs, const Host15e4ba0* a_rhs)
{
    return a_lhs->valf8 > a_rhs->valf8;
}

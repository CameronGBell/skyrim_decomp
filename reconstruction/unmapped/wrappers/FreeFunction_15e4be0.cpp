// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4be0 Function15e4be0
// CI hash: 0x15e4be0 ?Function15e4be0@@YA_NPEBUHost15e4be0@@0@Z
// Adapted bodies: none
// Function15e4be0, Host15e4be0, valf0, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4be0.h"

// Checks whether the first host 64-bit field is greater than the second.
bool Function15e4be0(const Host15e4be0* a_lhs, const Host15e4be0* a_rhs)
{
    return a_lhs->valf0 > a_rhs->valf0;
}

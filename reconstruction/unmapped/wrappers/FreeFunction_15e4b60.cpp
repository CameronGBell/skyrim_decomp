// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e4b60 Function15e4b60
// CI hash: 0x15e4b60 ?Function15e4b60@@YA_NPEBUHost15e4b60@@0@Z
// Adapted bodies: none
// Function15e4b60, Host15e4b60, valb8, unk00: GUESS(low) STANDIN
#include "FreeFunction_15e4b60.h"

// Checks whether the first host 64-bit field is greater than the second.
bool Function15e4b60(const Host15e4b60* a_lhs, const Host15e4b60* a_rhs)
{
    return a_lhs->valb8 > a_rhs->valb8;
}

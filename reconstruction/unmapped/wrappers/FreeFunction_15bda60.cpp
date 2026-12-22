// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15bda60 Function15bda60
// CI hash: 0x15bda60 ?Function15bda60@@YAXPEAXPEBD@Z
// Adapted bodies: none
// Function15bda60, Callee15bda60: GUESS(low) STANDIN
#include "FreeFunction_15bda60.h"

#include <cstring>

// Computes the length of a_str and forwards it to the target helper.
void Function15bda60(void* a_host, const char* a_str)
{
    Callee15bda60(a_host, a_str, std::strlen(a_str));
}

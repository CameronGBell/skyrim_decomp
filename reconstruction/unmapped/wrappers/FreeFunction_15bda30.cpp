// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15bda30 Function15bda30
// CI hash: 0x15bda30 ?Function15bda30@@YAXPEAUHost15bda30@@PEBD@Z
// Adapted bodies: none
// Function15bda30, Host15bda30, Callee15bda30, unk00, field20: GUESS(low) STANDIN
#include "FreeFunction_15bda30.h"

#include <cstring>

// Computes the length of a_str and forwards &a_host->field20 to the target helper.
void Function15bda30(Host15bda30* a_host, const char* a_str)
{
    Callee15bda30(&a_host->field20, a_str, std::strlen(a_str));
}

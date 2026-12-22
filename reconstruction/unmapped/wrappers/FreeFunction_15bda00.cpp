// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15bda00 Function15bda00
// CI hash: 0x15bda00 ?Function15bda00@@YAXPEAUHost15bda00@@PEBD@Z
// Adapted bodies: none
// Function15bda00, Host15bda00, Callee15bda00, unk00, field40: GUESS(low) STANDIN
#include "FreeFunction_15bda00.h"

#include <cstring>

// Computes the length of a_str and forwards &a_host->field40 to the target helper.
void Function15bda00(Host15bda00* a_host, const char* a_str)
{
    Callee15bda00(&a_host->field40, a_str, std::strlen(a_str));
}

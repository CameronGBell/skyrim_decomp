// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10d190 Function10d190
// CI hash: 0x10d190 ?Function10d190@@YAXPEAXPEBD@Z
// Adapted bodies: none
// Function10d190, Callee10d190: GUESS(low) STANDIN
#include "FreeFunction_10d190.h"

#include <cstring>

// Computes the length of a_str and forwards it to the target helper.
void Function10d190(void* a_host, const char* a_str)
{
    Callee10d190(a_host, a_str, std::strlen(a_str));
}

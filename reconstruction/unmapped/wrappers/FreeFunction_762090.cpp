// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x762090 Function762090
// CI hash: 0x762090 ?Function762090@@YAMPEBUHost762090@@@Z
// Adapted bodies: none
// Function762090, Host762090, cap00, unk04, ptr08, inline08, unk10, count28: GUESS(low) STANDIN
#include "FreeFunction_762090.h"

// Returns the first float element of a small-buffer array, or 0.0f when empty.
float Function762090(const Host762090* a_host)
{
    if (a_host->count28 != 0)
    {
        const float* base = a_host->cap00 < 0 ? a_host->inline08 : a_host->ptr08;
        return base[0];
    }
    return 0.0f;
}

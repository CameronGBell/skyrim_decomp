// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130ae70 Function130ae70
// CI hash: 0x130ae70 ?Function130ae70@@YA_JPEBUHost130ae70@@@Z
// Adapted bodies: none
// Function130ae70, Host130ae70, Elem130ae70, data, b10, e18, unk20, b28, e30, unk00: GUESS(low) STANDIN
#include "FreeFunction_130ae70.h"

// Returns the combined element count of two 16-byte-element ranges on the host.
std::ptrdiff_t Function130ae70(const Host130ae70* a_host)
{
    return (a_host->e30 - a_host->b28) + (a_host->e18 - a_host->b10);
}

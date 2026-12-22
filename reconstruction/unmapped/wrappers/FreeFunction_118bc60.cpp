// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118bc60 Function118bc60
// CI hash: 0x118bc60 ?Function118bc60@@YA_NPEBUHost118bc60@@PEAUOut118bc60@@@Z
// Adapted bodies: none
// Function118bc60, Host118bc60, Out118bc60, flag_c0, f0, f4, f8, fc, unk00: GUESS(low) STANDIN
#include "FreeFunction_118bc60.h"

// Writes four fixed 32-bit constants into the output struct and returns true when the host flag is nonzero.
bool Function118bc60(const Host118bc60* a_host, Out118bc60* a_out)
{
    if (a_host->flag_c0 == 0)
    {
        return false;
    }
    a_out->f0 = 0xc8f384u;
    a_out->f8 = 0x36bu;
    a_out->f4 = 0x1bu;
    a_out->fc = 0x800u;
    return true;
}

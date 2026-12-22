// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x352f50 Function352f50
// CI hash: 0x352f50 ?Function352f50@@YA_NPEAX0000PEBUArg352f50@@PEAN@Z
// Adapted bodies: none
// Function352f50, Arg352f50, Sub352f50, f00, unk00, sub20: GUESS(low) STANDIN
#include "FreeFunction_352f50.h"

// Writes 1.0 when the nested flag byte is non-zero, otherwise 0.0, returning true.
bool Function352f50(void*, void*, void*, void*, void*, const Arg352f50* a_arg, double* a_out)
{
    *a_out = 0.0;
    if (a_arg && a_arg->sub20 && a_arg->sub20->f00 != 0)
    {
        *a_out = 1.0;
    }
    return true;
}

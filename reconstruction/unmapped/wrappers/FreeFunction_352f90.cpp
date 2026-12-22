// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x352f90 Function352f90
// CI hash: 0x352f90 ?Function352f90@@YA_NPEAX0000PEBUArg352f90@@PEAN@Z
// Adapted bodies: none
// Function352f90, Arg352f90, Sub352f90, unk00, f01, sub20: GUESS(low) STANDIN
#include "FreeFunction_352f90.h"

// Writes 1.0 when the nested flag byte is non-zero, otherwise 0.0, returning true.
bool Function352f90(void*, void*, void*, void*, void*, const Arg352f90* a_arg, double* a_out)
{
    *a_out = 0.0;
    if (a_arg && a_arg->sub20 && a_arg->sub20->f01 != 0)
    {
        *a_out = 1.0;
    }
    return true;
}

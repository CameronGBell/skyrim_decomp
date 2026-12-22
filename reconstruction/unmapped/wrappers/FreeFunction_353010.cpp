// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x353010 Function353010
// CI hash: 0x353010 ?Function353010@@YA_NPEAX0000PEBUArg353010@@PEAN@Z
// Adapted bodies: none
// Function353010, Arg353010, Sub353010, unk00, f04, sub20: GUESS(low) STANDIN
#include "FreeFunction_353010.h"

// Writes the subobject float promoted to double, or 0.0 when absent, returning true.
bool Function353010(void*, void*, void*, void*, void*, const Arg353010* a_arg, double* a_out)
{
    *a_out = 0.0;
    if (a_arg && a_arg->sub20)
    {
        *a_out = static_cast<double>(a_arg->sub20->f04);
    }
    return true;
}

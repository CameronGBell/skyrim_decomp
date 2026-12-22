// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1081f00 Function1081f00
// CI hash: 0x1081f00 ?Function1081f00@@YAPEBUInner1081f00@@PEBUHost1081f00@@PEBUArg1081f00@@@Z
// Adapted bodies: none
// Function1081f00, Host1081f00, Arg1081f00, Inner1081f00, mask8, inner18, bits20, unk00: GUESS(low) STANDIN
#include "FreeFunction_1081f00.h"

// Returns the nested inner pointer when both pointers are non-null and the host mask shares any bit with the inner 16-bit mask.
const Inner1081f00* Function1081f00(const Host1081f00* a_host, const Arg1081f00* a_arg)
{
    if (a_arg)
    {
        if (const Inner1081f00* inner = a_arg->inner18)
        {
            if ((a_host->mask8 & inner->bits20) != 0)
            {
                return inner;
            }
        }
    }
    return nullptr;
}

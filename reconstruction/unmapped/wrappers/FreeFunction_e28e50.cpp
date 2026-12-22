// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28e50 Functione28e50
// CI hash: 0xe28e50 ?Functione28e50@@YAXPEBUHoste28e50@@PEAI1@Z
// Adapted bodies: none
// Functione28e50, Hoste28e50, val60, val64, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28e50.h"

// Writes two 32-bit host fields to optional output pointers when non-null.
void Functione28e50(const Hoste28e50* a_host, std::uint32_t* a_out0, std::uint32_t* a_out1)
{
    if (a_out0)
    {
        *a_out0 = a_host->val64;
    }
    if (a_out1)
    {
        *a_out1 = a_host->val60;
    }
}

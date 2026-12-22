// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28d30 Functione28d30
// CI hash: 0xe28d30 ?Functione28d30@@YAPEAUOute28d30@@PEBUHoste28d30@@PEAU1@@Z
// Adapted bodies: none
// Functione28d30, Hoste28d30, Oute28d30, f0, f1, f2, f3, f_bc, f_c0, f_c4, f_c8, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28d30.h"

// Copies four 32-bit host members into the output struct and returns the output pointer.
Oute28d30* Functione28d30(const Hoste28d30* a_host, Oute28d30* a_out)
{
    a_out->f0 = a_host->f_bc;
    a_out->f1 = a_host->f_c0;
    a_out->f2 = a_host->f_c4;
    a_out->f3 = a_host->f_c8;
    return a_out;
}

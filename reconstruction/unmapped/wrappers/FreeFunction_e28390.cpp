// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28390 Functione28390
// CI hash: 0xe28390 ?Functione28390@@YAPEAXPEBUHoste28390@@PEAI@Z
// Adapted bodies: none
// Functione28390, Hoste28390, ptra0, counta8, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28390.h"

// Writes the host element count to the output pointer and returns the data pointer when count is nonzero.
void* Functione28390(const Hoste28390* a_host, std::uint32_t* a_outCount)
{
    *a_outCount = a_host->counta8;
    if (a_host->counta8 > 0)
    {
        return a_host->ptra0;
    }
    return nullptr;
}

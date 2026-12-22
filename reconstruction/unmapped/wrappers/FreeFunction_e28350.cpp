// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28350 Functione28350
// CI hash: 0xe28350 ?Functione28350@@YAPEAXPEBUHoste28350@@PEAI@Z
// Adapted bodies: none
// Functione28350, Hoste28350, ptr88, count90, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28350.h"

// Writes the host element count to the output pointer and returns the data pointer when count is nonzero.
void* Functione28350(const Hoste28350* a_host, std::uint32_t* a_outCount)
{
    *a_outCount = a_host->count90;
    if (a_host->count90 > 0)
    {
        return a_host->ptr88;
    }
    return nullptr;
}

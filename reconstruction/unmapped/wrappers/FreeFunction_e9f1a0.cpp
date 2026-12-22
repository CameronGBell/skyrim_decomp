// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f1a0 Functione9f1a0
// CI hash: 0xe9f1a0 ?Functione9f1a0@@YAIPEBUHoste9f1a0@@@Z
// Adapted bodies: none
// Functione9f1a0, Hoste9f1a0, ptrb70, unk00: GUESS(low) STANDIN
#include "FreeFunction_e9f1a0.h"

// Dereferences a 32-bit pointer member when non-null, or returns 0.
std::uint32_t Functione9f1a0(const Hoste9f1a0* a_host)
{
    const std::uint32_t* ptr = a_host->ptrb70;
    if (!ptr)
    {
        return 0;
    }
    return *ptr;
}

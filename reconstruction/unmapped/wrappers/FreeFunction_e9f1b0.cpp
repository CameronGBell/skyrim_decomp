// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f1b0 Functione9f1b0
// CI hash: 0xe9f1b0 ?Functione9f1b0@@YAIPEBUHoste9f1b0@@@Z
// Adapted bodies: none
// Functione9f1b0, Hoste9f1b0, Iteme9f1b0, count8, items58, ptr0, unk00, unk08, unk0c: GUESS(low) STANDIN
#include "FreeFunction_e9f1b0.h"

// Counts how many 40-byte entries in the host array have a non-null leading pointer.
std::uint32_t Functione9f1b0(const Hoste9f1b0* a_host)
{
    std::uint32_t active = 0;
    for (std::size_t i = 0; i < a_host->count8; ++i)
    {
        if (a_host->items58[i].ptr0 != nullptr)
        {
            ++active;
        }
    }
    return active;
}

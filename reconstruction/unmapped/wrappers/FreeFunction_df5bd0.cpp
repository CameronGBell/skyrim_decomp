// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdf5bd0 Functiondf5bd0
// CI hash: 0xdf5bd0 ?Functiondf5bd0@@YAIPEBUHostdf5bd0@@@Z
// Adapted bodies: none
// Functiondf5bd0, Hostdf5bd0, flags30, unk00: GUESS(low) STANDIN
#include "FreeFunction_df5bd0.h"

// Returns a 32-bit member with bit 8 set.
std::uint32_t Functiondf5bd0(const Hostdf5bd0* a_host)
{
    return a_host->flags30 | 0x100u;
}

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdbf5b0 Functiondbf5b0
// CI hash: 0xdbf5b0 ?Functiondbf5b0@@YAXPEAUHostdbf5b0@@IEIE@Z
// Adapted bodies: none
// Functiondbf5b0, Hostdbf5b0, Entrydbf5b0, entries8, f0, f4, f8, unk00: GUESS(low) STANDIN
#include "FreeFunction_dbf5b0.h"

// Writes three scalar values into an indexed 12-byte entry of the host array.
void Functiondbf5b0(Hostdbf5b0* a_host, std::uint32_t a_f0, std::uint8_t a_f4, std::uint32_t a_f8, std::uint8_t a_index)
{
    Entrydbf5b0& slot = a_host->entries8[a_index];
    slot.f0 = a_f0;
    slot.f4 = a_f4;
    slot.f8 = a_f8;
}

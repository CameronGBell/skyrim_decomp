// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f2e00 Function15f2e00
// CI hash: 0x15f2e00 ?Function15f2e00@@YAXPEAUHost15f2e00@@PEAXPEAPEBUSrc15f2e00@@I@Z
// Adapted bodies: none
// Function15f2e00, Host15f2e00, Src15f2e00, f00, f08, unk08, f80, unk88, f90, vfn70: GUESS(low) STANDIN
#include "FreeFunction_15f2e00.h"

// When a_flag is zero, copies two 64-bit fields and invokes vtable slot 0x70.
void Function15f2e00(Host15f2e00* a_host, void*, const Src15f2e00** a_src, std::uint32_t a_flag)
{
    if (a_flag == 0)
    {
        a_host->f80 = (*a_src)->f00;
        a_host->f90 = (*a_src)->f08;
        a_host->vfn70();
    }
}

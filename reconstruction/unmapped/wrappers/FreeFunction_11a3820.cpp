// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11a3820 Function11a3820
// CI hash: 0x11a3820 ?Function11a3820@@YAXPEBUHost11a3820@@PEAUDst11a3820@@PEB_K@Z
// Adapted bodies: none
// Function11a3820, Host11a3820, Dst11a3820, flags14c, flags8, val48, unk00, unk0c: GUESS(low) STANDIN
#include "FreeFunction_11a3820.h"

// Copies a 64-bit value and sets flag bit 9 when both pointers are non-null and host bit 9 is clear.
void Function11a3820(const Host11a3820* a_host, Dst11a3820* a_dst, const std::uint64_t* a_src)
{
    if (a_host && a_dst && (a_host->flags14c & 0x200u) == 0)
    {
        std::uint64_t val = *a_src;
        a_dst->flags8 |= 0x200u;
        a_dst->val48 = val;
    }
}

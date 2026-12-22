// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11a3280 Function11a3280
// CI hash: 0x11a3280 ?Function11a3280@@YAXPEAXPEAUDst11a3280@@IIE@Z
// Adapted bodies: none
// Function11a3280, Dst11a3280, flags8, val74, val78, flag7c, unk00, unk0c: GUESS(low) STANDIN
#include "FreeFunction_11a3280.h"

// Sets flag bit 8 and stores two 32-bit fields and a byte field when both pointers are non-null.
void Function11a3280(void* a_guard, Dst11a3280* a_dst, std::uint32_t a_v0, std::uint32_t a_v1, std::uint8_t a_b)
{
    if (a_guard && a_dst)
    {
        a_dst->flags8 |= 0x100u;
        a_dst->flag7c = a_b;
        a_dst->val74 = a_v0;
        a_dst->val78 = a_v1;
    }
}

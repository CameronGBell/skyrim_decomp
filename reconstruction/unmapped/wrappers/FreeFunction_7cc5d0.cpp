// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7cc5d0 Function7cc5d0
// CI hash: 0x7cc5d0 ?Function7cc5d0@@YA_NPEAXPEAUObj7cc5d0@@@Z
// Adapted bodies: none
// Function7cc5d0, Obj7cc5d0, unk00, fc8: GUESS(low) STANDIN
#include "FreeFunction_7cc5d0.h"

// Replaces the top 4 bits of fc8 with 13 if > 8, else 4, returning true.
bool Function7cc5d0(void*, Obj7cc5d0* a_obj)
{
    std::uint32_t v = a_obj->fc8;
    std::uint32_t next = (v & 0xf0000000u) > 0x80000000u ? 13u : 4u;
    a_obj->fc8 = (v & 0x0fffffffu) | (next << 28);
    return true;
}

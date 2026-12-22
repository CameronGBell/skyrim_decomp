// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7cc610 Function7cc610
// CI hash: 0x7cc610 ?Function7cc610@@YA_NPEAXPEAUObj7cc610@@@Z
// Adapted bodies: none
// Function7cc610, Obj7cc610, unk00, fc8: GUESS(low) STANDIN
#include "FreeFunction_7cc610.h"

// When the top 4 bits of fc8 are non-zero, replaces them with 14 if > 8, else 5, returning true.
bool Function7cc610(void*, Obj7cc610* a_obj)
{
    std::uint32_t v = a_obj->fc8;
    std::uint32_t top = v >> 28;
    if (top != 0)
    {
        std::uint32_t next = top > 8u ? 14u : 5u;
        a_obj->fc8 = (v & 0x0fffffffu) | (next << 28);
    }
    return true;
}

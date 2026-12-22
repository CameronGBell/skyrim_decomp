// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee420 (unmapped/support/Owner12ee420_12ee420): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x14187d0 Owner14187d0::Function14187d0
// Adapted bodies: none.
// CI hash: 0x14187d0 ?Function14187d0@Owner14187d0@@SAPEAXPEAX000@Z
#include "Owner14187d0_14187d0.h"

// Gets a block from the allocator and builds the object in it from the arguments.
void* Owner14187d0::Function14187d0(void* a_first, void* a_second, void* a_third, void* a_fourth)
{
    void* block = g_allocator3356368.acquire(48);
    return Callee14606c0(block, a_first, a_second, a_third, a_fourth);
}

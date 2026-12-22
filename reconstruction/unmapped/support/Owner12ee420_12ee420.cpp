// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x12ee420 Owner12ee420::Function12ee420
// Adapted bodies: none.
// CI hash: 0x12ee420 ?Function12ee420@Owner12ee420@@SAPEAXPEAX000@Z
#include "Owner12ee420_12ee420.h"

// Gets a block from the allocator and builds the object in it from the arguments.
void* Owner12ee420::Function12ee420(void* a_first, void* a_second, void* a_third, void* a_fourth)
{
    void* block = g_allocator3356368.acquire(143440);
    return Callee1378160(block, a_first, a_second, a_third, a_fourth);
}

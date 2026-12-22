// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee420 (unmapped/support/Owner12ee420_12ee420): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14187d0: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner14187d0::Function14187d0, Owner14187d0::Callee14606c0: GUESS(low); the callee is called, not reconstructed here
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header, which labels them
// a_block, a_first, a_fourth, a_second, a_third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Owner14187d0
{
public:
    // compared: 0x14187d0; gets a block from the allocator and builds an object in it from the arguments
    static void* Function14187d0(void* a_first, void* a_second, void* a_third, void* a_fourth);

    // Not reconstructed here: builds the object in the block it is given.
    static void* Callee14606c0(void* a_block, void* a_first, void* a_second, void* a_third, void* a_fourth);
};

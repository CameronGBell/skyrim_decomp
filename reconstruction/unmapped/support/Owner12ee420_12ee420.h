// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner12ee420: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner12ee420::Function12ee420, Owner12ee420::Callee1378160: GUESS(low); the callee is called, not reconstructed here
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header, which labels them
// a_block, a_first, a_fourth, a_second, a_third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Allocator3356368.h"


class Owner12ee420
{
public:
    // compared: 0x12ee420; gets a block from the allocator and builds an object in it from the arguments
    static void* Function12ee420(void* a_first, void* a_second, void* a_third, void* a_fourth);

    // Not reconstructed here: builds the object in the block it is given.
    static void* Callee1378160(void* a_block, void* a_first, void* a_second, void* a_third, void* a_fourth);
};

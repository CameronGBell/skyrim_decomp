// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409280 (unmapped/support/Owner1409280_1409280): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1409340, Function1409340, unk10: GUESS(low); placeholder names, only what the function uses is declared
// Obj1458770: GUESS(low); declared in the included header
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Allocator3356368.h"
#include "Obj1458770.h"

class Owner1409340 : public Obj1458770
{
public:
    // Builds an object whose base is initialised with a fixed kind and whose own member is cleared.
    Owner1409340() :
        Obj1458770(6),
        unk10(nullptr)
    {
    }

    ~Owner1409340() override;

    // Gets memory from the global memory functions and constructs a new object in it.
    static Owner1409340* Function1409340();  // compared: 0x1409340

    void* unk10;  // 10
};
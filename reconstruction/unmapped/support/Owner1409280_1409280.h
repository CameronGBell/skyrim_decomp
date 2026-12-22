// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1409280, Function1409280, unk10: GUESS(low); placeholder names, only what the function uses is declared
// Obj1458770: GUESS(low); declared in the included header
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Allocator3356368.h"
#include "Obj1458770.h"

class Owner1409280 : public Obj1458770
{
public:
    // Builds an object whose base is initialised with a fixed kind and whose own member is cleared.
    Owner1409280() :
        Obj1458770(5),
        unk10(nullptr)
    {
    }

    ~Owner1409280() override;

    // Gets memory from the global memory functions and constructs a new object in it.
    static Owner1409280* Function1409280();  // compared: 0x1409280

    void* unk10;  // 10
};
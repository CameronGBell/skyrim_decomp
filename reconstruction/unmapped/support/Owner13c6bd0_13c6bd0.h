// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13c6bd0, Obj_13c6bd0, Obj_13c6bd0::Init_1437410, Owner13c6bd0::Function13c6bd0: GUESS(low); partial views, only what the code uses is declared
// a_first, a_p4, a_second, a_third, obj: GUESS(low) STANDIN; placeholder names
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include "Global3356368.h"


// guess: object made and initialised by the function.
struct Obj_13c6bd0
{
    // Not reconstructed here; guess: initialises the object from the three shared pointers and the extra argument.
    Obj_13c6bd0* Init_1437410(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        std::uint64_t a_p4);  // external: 0x1437410
};

class Owner13c6bd0
{
public:
    // guess: allocates an object and initialises it from the three shared pointers and the extra argument.
    static Obj_13c6bd0* Function13c6bd0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        std::uint64_t a_p4);  // compared: 0x13c6bd0
};

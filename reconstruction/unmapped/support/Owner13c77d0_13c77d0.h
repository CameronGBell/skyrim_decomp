// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13c6bd0 (unmapped/support/Owner13c6bd0_13c6bd0): source copied, names replaced by placeholders, and the calls set to this function's own targets.
// Owner13c77d0, Obj_13c77d0, Obj_13c77d0::Init_1437660, Owner13c77d0::Function13c77d0: GUESS(low); partial views, only what the code uses is declared
// a_first, a_p4, a_second, a_third, obj: GUESS(low) STANDIN; placeholder names
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include "Global3356368.h"


// guess: object made and initialised by the function.
struct Obj_13c77d0
{
    // Not reconstructed here; guess: initialises the object from the three shared pointers and the extra argument.
    Obj_13c77d0* Init_1437660(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        std::uint64_t a_p4);  // external: 0x1437660
};

class Owner13c77d0
{
public:
    // guess: allocates an object and initialises it from the three shared pointers and the extra argument.
    static Obj_13c77d0* Function13c77d0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        std::uint64_t a_p4);  // compared: 0x13c77d0
};

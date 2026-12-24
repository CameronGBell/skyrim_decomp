// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131df90 (unmapped/support/Owner131df90_131df90): source copied, names replaced by placeholders, and the calls set to this function's own targets.
// Owner131eb50, Item_131eb50, Obj_131eb50, Obj_131eb50::Init_13afaa0, field08, unk00: GUESS(low); partial views, only what the code uses is declared
// a_p2, a_p3, a_p4, a_p5, a_sp, Function131eb50, item, obj: GUESS(low) STANDIN; placeholder names
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include "Global3356368.h"

// guess: record whose member at 08 is passed on by address.
struct Item_131eb50
{
    std::uint8_t unk00[8];  // 00
    std::uint8_t field08;     // 08
};
static_assert(offsetof(Item_131eb50, field08) == 0x8, "field08 offset");


// guess: object made and initialised by the function.
struct Obj_131eb50
{
    // Not reconstructed here; guess: initialises the object from the shared pointer and the other arguments.
    Obj_131eb50* Init_13afaa0(
        std::shared_ptr<void> a_sp,
        void* a_p2,
        void* a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // external: 0x13afaa0
};

class Owner131eb50
{
public:
    // guess: allocates an object and initialises it from the arguments, passing the address of the item's member when the item exists.
    static Obj_131eb50* Function131eb50(
        const std::shared_ptr<void>& a_sp,
        void* a_p2,
        Item_131eb50** a_p3,
        std::uint64_t a_p4,
        std::uint64_t a_p5);  // compared: 0x131eb50
};

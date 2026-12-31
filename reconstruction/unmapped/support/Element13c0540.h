// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13c0540: GUESS(low) STANDIN; only what the listed functions show of an item is known
// a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
// begin00, end08, capacity10, length18, local20, begin48, end50, capacity58, length60, local68: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Only the fields seen in its lifetime operations are identified.
struct Element13c0540
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13c0540(Element13c0540&& a_other) noexcept;  // callee at 0x13c1f20
    ~Element13c0540();  // declared only

    // Partial layout from the move at 0x13c1f20 (TextPair13c1f20).
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x28];         // 20
    char*           begin48;               // 48
    char*           end50;                 // 50
    char*           capacity58;            // 58
    std::size_t     length60;              // 60
    char            local68[0x40];         // 68
};
static_assert(sizeof(Element13c0540) == 0xa8, "Element13c0540 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Xlength();  // callee at 0x13c34e0

template <>
void std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Change_array(Element13c0540* const, const std::size_t, const std::size_t);  // callee at 0x13c3320

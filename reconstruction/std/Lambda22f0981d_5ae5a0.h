// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/StdCallableCopyMove4
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Move: the toolchain's own <functional>
// Lambda22f0981d: GUESS(low) STANDIN; the lambda of the table at 0x18f3850, named after the first 8 characters of its RTTI name hash
// Capture584b00, unk00, unk04, unk08, unk18, capture: GUESS(low); the captured object, named after the address of its copy constructor. Types and size from that copy constructor
// BSStringT, DynamicMemoryManagementPol: from the merged header bscore/BSStringT_10d660.h, labelled there
// Wrapper5ae5a0: GUESS(low); a short name for the instantiation
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../bscore/BSStringT_10d660.h"

// An object with two numbers and two strings that several lambdas capture by value. The merged Owner125ad10 has the same
// destructor, but declares only 8 of the 16 bytes of the second string.
struct Capture584b00
{
    Capture584b00(const Capture584b00& a_other);  // callee at 0x584b00
    ~Capture584b00();                             // callee at 0x125ad10

    std::uint32_t                                   unk00;  // 00
    std::uint32_t                                   unk04;  // 04
    BSStringT<char, -1, DynamicMemoryManagementPol> unk08;  // 08
    BSStringT<char, -1, DynamicMemoryManagementPol> unk18;  // 18
};
static_assert(offsetof(Capture584b00, unk18) == 0x18, "Capture584b00::unk18 offset");
static_assert(sizeof(Capture584b00) == 0x28, "Capture584b00 size");

// The callable of the table at 0x18f3850, called with no arguments.
struct Lambda22f0981d
{
    void operator()() const;

    Capture584b00 capture;  // 00
};

using Wrapper5ae5a0 = std::_Func_impl_no_alloc<Lambda22f0981d, void>;  // compared: 0x5ae5a0, its _Move
static_assert(sizeof(Wrapper5ae5a0) == 0x30, "Wrapper5ae5a0 size");

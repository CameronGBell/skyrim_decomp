// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/StdCallableCopyMove4
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Move: the toolchain's own <functional>
// Lambdad2c774bc: GUESS(low) STANDIN; the lambda of the table at 0x18f3888, named after the first 8 characters of its RTTI name hash
// Capture584b00: from Lambda22f0981d_5ae5a0.h, labelled there; capture: GUESS(low)
// BSPlatform::BNetResult: EXE_RTTI; names and kinds from the table's type name
// Wrapper5ae690: GUESS(low); a short name for the instantiation
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "Lambda22f0981d_5ae5a0.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// The callable of the table at 0x18f3888, called with (BSPlatform::BNetResult, std::uint64_t).
struct Lambdad2c774bc
{
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;

    Capture584b00 capture;  // 00
};

using Wrapper5ae690 = std::_Func_impl_no_alloc<Lambdad2c774bc, void, BSPlatform::BNetResult, std::uint64_t>;  // compared: 0x5ae690, its _Move
static_assert(sizeof(Wrapper5ae690) == 0x30, "Wrapper5ae690 size");

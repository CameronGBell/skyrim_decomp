// Source exposure: mixed (the pinned image listing and its RTTI; through BSContentId.h, sibling game-code names).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/StdCallableCopyMove4
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Move: the toolchain's own <functional>
// Lambda22f0981d: GUESS(low) STANDIN; the lambda of the table at 0x18f3850, named after the first 8 characters of its RTTI name hash
// BSPlatform::BSContentId: from BSContentId.h, labelled there
// Capture584b00, capture: GUESS(low); the captured object, named after the address of its copy constructor
// Wrapper5ae5a0: GUESS(low); a short name for the instantiation
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "BSContentId.h"

// The content identifier that several lambdas capture by value, under the name that the merged units use for it.
using Capture584b00 = BSPlatform::BSContentId;

// The callable of the table at 0x18f3850, called with no arguments.
struct Lambda22f0981d
{
    void operator()() const;

    Capture584b00 capture;  // 00
};

using Wrapper5ae5a0 = std::_Func_impl_no_alloc<Lambda22f0981d, void>;  // compared: 0x5ae5a0, its _Move
static_assert(sizeof(Wrapper5ae5a0) == 0x30, "Wrapper5ae5a0 size");

// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/StdCallableCopyMove4
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Move: the toolchain's own <functional>
// Lambdaa7a558bc: GUESS(low) STANDIN; the lambda of the table at 0x18f3738, named after the first 8 characters of its RTTI name hash
// Capture584b00: from Lambda22f0981d_5ae5a0.h, labelled there; capture: GUESS(low)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; names and kinds from the table's type name
// Wrapper5ae640: GUESS(low); a short name for the instantiation
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "Lambda22f0981d_5ae5a0.h"

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
}

// The callable of the table at 0x18f3738, called with (BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&).
struct Lambdaa7a558bc
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&) const;

    Capture584b00 capture;  // 00
};

using Wrapper5ae640 = std::_Func_impl_no_alloc<Lambdaa7a558bc, void, BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&>;  // compared: 0x5ae640, its _Move
static_assert(sizeof(Wrapper5ae640) == 0x30, "Wrapper5ae640 size");

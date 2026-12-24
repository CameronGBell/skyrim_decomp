// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: the form of the callable is that of std/StdCallableSlots1.h and Lambdae6c73e78_5ae190.h; its members are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambda9a7616d9: EXE_RTTI; a lambda in the table at 0x1aefb70, named by the first eight characters of its RTTI name hash
// Lambda9a7616d9::onResult, ::unk40: GUESS(low); the call operator calls onResult with a result, unk40 and a filtered copy of the array
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI STANDIN; declared in the included StdCallableSlots1.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableSlots1.h"

// The callable of the std::function table at 0x1aefb70.
// It holds a number and the function that takes the filtered user content.
struct Lambda9a7616d9
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&) const;

    std::function<void(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&)> onResult;  // 00
    std::uint64_t unk40;  // 40, handed on to onResult
};
static_assert(sizeof(Lambda9a7616d9) == 0x48, "Lambda9a7616d9 size");

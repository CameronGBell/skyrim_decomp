// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: the form of the callable is that of std/StdCallableSlots1.h and Lambdae6c73e78_5ae190.h; its members are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambda272eb9f9: EXE_RTTI; a lambda in the table at 0x1aefba8, named by the first eight characters of its RTTI name hash
// Lambda272eb9f9::unk00, ::onResult: GUESS(low); the call operator calls onResult with a result, a number and an empty array of user content when the request failed or found nothing
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI STANDIN; declared in the included StdCallableSlots1.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableSlots1.h"

// The callable of the std::function table at 0x1aefba8.
// It holds the function that takes the user content in the end.
struct Lambda272eb9f9
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSTArray<std::uint64_t, BSTArrayHeapAllocator> const&) const;

    void* unk00;  // 00, an object whose virtual function the call operator calls; its class is not known
    std::function<void(BSPlatform::BNetResult, std::uint64_t, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> const&)> onResult;  // 08
};
static_assert(sizeof(Lambda272eb9f9) == 0x48, "Lambda272eb9f9 size");

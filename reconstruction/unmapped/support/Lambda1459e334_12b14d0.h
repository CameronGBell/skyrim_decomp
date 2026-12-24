// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: the form of the callable is that of std/StdCallableSlots1.h and Lambdae6c73e78_5ae190.h; its members are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambda1459e334: EXE_RTTI; a lambda in the table at 0x1ad84a0, named by the first eight characters of its RTTI name hash
// Lambda1459e334::unk00, ::onResult: GUESS(low); the call operator calls onResult with a result and unk00
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI STANDIN; declared in the included StdCallableSlots1.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableSlots1.h"

// The callable of the std::function table at 0x1ad84a0.
// It holds a number and the function that is called with it.
struct Lambda1459e334
{
    void operator()(BSPlatform::BNetResult, std::uint64_t) const;

    std::uint64_t unk00;  // 00, handed on to onResult
    std::function<void(BSPlatform::BNetResult, std::uint64_t)> onResult;  // 08
};
static_assert(sizeof(Lambda1459e334) == 0x48, "Lambda1459e334 size");

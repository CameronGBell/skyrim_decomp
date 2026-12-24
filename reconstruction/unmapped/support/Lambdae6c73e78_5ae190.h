// Source exposure: mixed (pinned image listing; the image's RTTI and std::function tables).
// Code origin: the form of the callable is that of std/StdCallableSlots1.h; its members are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambdae6c73e78: EXE_RTTI; a lambda in the table at 0x18f37a8, named by the first eight characters of its RTTI name hash
// Lambdae6c73e78::onAllDone, ::pendingCount: GUESS(low); the call operator counts pendingCount down, and at zero it frees the counter and calls onAllDone
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI STANDIN; declared in the included StdCallableSlots1.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableSlots1.h"

// The callable of the std::function table at 0x18f37a8.
// It holds a function to call once the last of a number of requests has finished, and the heap counter they share.
struct Lambdae6c73e78
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSUserContent const&) const;

    std::function<void()> onAllDone;  // 00
    std::uint32_t* pendingCount;      // 40
};
static_assert(sizeof(Lambdae6c73e78) == 0x48, "Lambdae6c73e78 size");

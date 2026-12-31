// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h, the element follows the merged 0x8fc2d0 (reconstruction/unmapped/support/Owner8fc2d0_8fc2d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objectfc8010, refCount, Reffc8010, ptr, object, left: GUESS(low)
#pragma once

#include "BSTSmallArray_19aa30.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted through its table when the last reference goes.
class Objectfc8010
{
public:
    virtual ~Objectfc8010();

    long refCount;  // 08
};

// A counted reference to an object; releasing the last one deletes the object.
struct Reffc8010
{
    ~Reffc8010()
    {
        Objectfc8010* object = ptr;
        if (object != nullptr) {
            // drops the shared reference count atomically
            const std::uint32_t left = static_cast<std::uint32_t>(_InterlockedDecrement(&object->refCount));
            if (left == 0) {
                delete object;
            }
        }
    }

    Objectfc8010* ptr;  // 00
};
static_assert(sizeof(BSTSmallArray<Reffc8010, 5>) == 0x38, "the array a queued file keeps for its children");

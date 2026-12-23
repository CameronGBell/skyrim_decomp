// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner8fc2d0, Owner8fc2d0::~Owner8fc2d0, Owner8fc2d0::inlineRefs, Owner8fc2d0::count, Object8fc2d0, Object8fc2d0::refCount, Ref8fc2d0, Ref8fc2d0::ptr: GUESS(low)
// element, object, remaining, total: GUESS(low) STANDIN; placeholder names
// BSTArray, BSTArrayBase, BSTArrayBase::size, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::Free, BSTSmallArrayHeapAllocator::GetData: from bscore/BSTArray.h, labelled there
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted through its table when the last reference goes.
class Object8fc2d0
{
public:
    virtual ~Object8fc2d0();

    long refCount;  // 08
};

// A counted reference to an object; releasing the last one deletes the object.
struct Ref8fc2d0
{
    // Drops one reference and deletes the object when it was the last.
    ~Ref8fc2d0()
    {
        Object8fc2d0* object = ptr;
        // drops the shared reference count atomically
        if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }

    Object8fc2d0* ptr;  // 00
};

// A small array of counted references: the allocator base holds the inline storage, which continues in inlineRefs up to the element count.
class Owner8fc2d0 : public BSTSmallArrayHeapAllocator<>
{
public:
    // Releases every reference, frees the heap block when there is one and clears the count.
    ~Owner8fc2d0();

    Object8fc2d0* inlineRefs[11];  // 18; the elements that continue the inline storage while the array is inline: each is one counted reference, held here as the object pointer it wraps
    BSTArrayBase count;       // 70
};
static_assert(sizeof(Owner8fc2d0) == 0x78, "Owner8fc2d0 size");

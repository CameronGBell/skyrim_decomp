// Source exposure: mixed (the pinned image listing; through the included BSTArray_ce0a20.h, community declarations)
// Code origin: written from the pinned image listing, except the body listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ContentArray5b5ff0, Release, FreeBlock, a_array, a_capacity: GUESS(low) STANDIN; an array of the merged BSTArray with a destructor
// CopyTo, a_to: GUESS(low); the name that the merged bscore/BSTArray_581c10.cpp has for it, there in the array class itself
// BSTArray, BSTArrayHeapAllocator, DestructItems, QItems, QSize, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// Adapted bodies: ContentArray5b5ff0::Release, after BSTArray_ce0cb0::~BSTArray_ce0cb0 of the merged bscore/BSTArray_ce0cb0.h
#pragma once

#include <cstdint>

#include "BSTArray_ce0a20.h"

// Gives the block of an array back.
void FreeBlock(BSTArrayHeapAllocator* a_array);  // callee at 0xce0ed0

// RULE-EXCEPTION: R1, the merged BSTArray does not destroy its elements.
// An array that destroys its elements and gives its block back.
template <class T>
class ContentArray5b5ff0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Starts without elements.
    ContentArray5b5ff0() = default;
    // Makes room for a number of elements.
    explicit ContentArray5b5ff0(std::uint32_t a_capacity) : BSTArray<T, BSTArrayHeapAllocator>(a_capacity) {}

    // Destroys the elements and gives the block back.
    ~ContentArray5b5ff0()
    {
        Release();
    }

    // Copies the elements into another array.
    bool CopyTo(BSTArray<T, BSTArrayHeapAllocator>& a_to) const;  // callee at 0x581c10 for pooled strings

    // Destroys the elements in order, then gives the block back; the array is empty afterwards.
    void Release()
    {
        if (this->QItems()) {
            this->DestructItems(0, this->QSize());
            FreeBlock(this);
            this->iSize = 0;
        }
    }
};

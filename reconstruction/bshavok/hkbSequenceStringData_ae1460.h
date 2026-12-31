// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// hkbSequenceStringData: EXE_RTTI STANDIN; the class whose deleting destructor, slot 0 of its table, calls the compared function; declared again because the merged headers of that name declare no members
// Functionae1460: GUESS(low); a named method because a destructor written for this class would also set its table, which this function does not do
// strings10, strings20: GUESS(low)
// hkReferencedObject, hkHeapArray, hkStringPtr_bfb190, DestroyElements_bfb190: from bshavok/hkaAnimationContainer_bfb190.h and what it includes, labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimationContainer_bfb190.h"

class hkbSequenceStringData : public hkReferencedObject
{
public:
    // Does the work of the destructor, which its deleting form calls.
    void Functionae1460();  // compared: 0xae1460

    hkHeapArray<hkStringPtr_bfb190> strings10;  // 10
    hkHeapArray<hkStringPtr_bfb190> strings20;  // 20
};
static_assert(offsetof(hkbSequenceStringData, strings20) == 0x20, "hkbSequenceStringData::strings20 offset");
static_assert(sizeof(hkbSequenceStringData) == 0x30, "the size the deleting destructor frees");

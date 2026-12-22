// Source exposure: mixed (the pinned image listing; sibling-derived array declarations through bscore/BSTArray_3aa130.h; other repository units).
// Code origin: original reconstruction from the pinned image listing; the array comes from bscore/BSTArray_3aa130, the smart pointers from FreeFunction_4d1540 and bscore/BSTSmartPointer.
// SPDX-License-Identifier: CC0-1.0
// Element4d6960, Element4d6960::node, Element4d6960::unk08, Element4d6960::owned, Function4d6960, a_array, a_deallocate: GUESS(low) STANDIN; owner and element type are not identified
#pragma once

#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "FreeFunction_4d1540.h"

// An element holding two counted references.
struct Element4d6960
{
    RefPointer4d1540                 node;   // 00
    std::uint64_t                    unk08;  // 08
    BSTSmartPointer<CountedObject>   owned;  // 10
};

// Destroy every element of an array and optionally give its storage back.
void Function4d6960(BSTArray<Element4d6960, BSTArrayHeapAllocator>& a_array, bool a_deallocate);

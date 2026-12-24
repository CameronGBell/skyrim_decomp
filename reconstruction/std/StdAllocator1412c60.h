// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, the same as this author's own unit for 0x13d09b0 (std/StdAllocator13d09b0, same change).
// StdAllocator1412c60: GUESS(low) STANDIN; the allocator type is unknown
// Element1410420: declared in the included Owner1410420_1410420.h, labelled there; the caller of this function builds each element with the callee 0x137cbe0 that Element1410420 also uses
// Adapted bodies: the compared instantiation, from its twin 0x13d09b0 (std/StdAllocator13d09b0).
#pragma once

#include "../unmapped/support/Owner1410420_1410420.h"

#include <cstddef>
#include <vector>

// The allocator of the vector. The program's one gets memory from the program's own heap functions. Only the growth
// step uses it, and that is declared only, so this view has no members for it.
template <class T>
struct StdAllocator1412c60
{
    using value_type = T;
};

template <>
void std::vector<Element1410420, StdAllocator1412c60<Element1410420>>::_Reallocate_exactly(std::size_t a_capacity);  // callee at 0x137e790, declared only

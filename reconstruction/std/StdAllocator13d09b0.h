// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; an explicit instantiation of the compiler's standard header template, like the merged unit std/StdVector1457830.
// StdAllocator13d09b0: GUESS(low) STANDIN; the allocator type is unknown
// Element13ced80: declared in the included Owner13ced80_13ced80.h, labelled there; the function that appends to this vector builds each element with the callee 0x13ceff0 that Element13ced80 also uses
// Adapted bodies: none; the body is the compiler's own header template.
#pragma once

#include "../unmapped/support/Owner13ced80_13ced80.h"

#include <cstddef>
#include <vector>

// The allocator of the vector. The program's one gets memory from the program's own heap functions. Only the growth
// step uses it, and that is declared only, so this view has no members for it.
template <class T>
struct StdAllocator13d09b0
{
    using value_type = T;
};

template <>
void std::vector<Element13ced80, StdAllocator13d09b0<Element13ced80>>::_Reallocate_exactly(std::size_t a_capacity);  // callee at 0x13d05d0, declared only

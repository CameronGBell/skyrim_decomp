// Source exposure: mixed (the pinned image listing; HookAllocator1382db0.h, HookAllocator142afd0.h and HookAllocator142b090.h, labelled there).
// Code origin: original; explicit instantiation of one member of the standard vector over main's element classes
// SPDX-License-Identifier: CC0-1.0
// OwningPointers_1382e80: GUESS(low) STANDIN; the name of this group of functions
// Adapted bodies: none
// OwningPointer1382db0, OwningPointers1382db0: from unmapped/support/HookAllocator1382db0.h, labelled there
// OwningPointer142afd0, OwningPointers142afd0: from unmapped/support/HookAllocator142afd0.h, labelled there
// OwningPointer142b090, OwningPointers142b090: from unmapped/support/HookAllocator142b090.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "HookAllocator1382db0.h"
#include "HookAllocator142afd0.h"
#include "HookAllocator142b090.h"

// The steps that take over a new block.
// noinline: the game has this member of the standard library out of line at 0x1382db0, and _Reallocate_exactly calls it there.
template <> void OwningPointers1382db0::_Change_array(OwningPointer1382db0* const, const std::size_t, const std::size_t);  // callee at 0x1382db0, declared only

// noinline: the game has this member of the standard library out of line at 0x142afd0, and _Reallocate_exactly calls it there.
template <> void OwningPointers142afd0::_Change_array(OwningPointer142afd0* const, const std::size_t, const std::size_t);  // callee at 0x142afd0, declared only

// noinline: the game has this member of the standard library out of line at 0x142b090, and _Reallocate_exactly calls it there.
template <> void OwningPointers142b090::_Change_array(OwningPointer142b090* const, const std::size_t, const std::size_t);  // callee at 0x142b090, declared only

// Names the unit and holds nothing: the three vectors are of the standard library.
struct OwningPointers_1382e80
{
};

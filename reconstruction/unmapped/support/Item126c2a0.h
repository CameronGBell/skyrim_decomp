// Source exposure: mixed (the pinned image listing; the accepted header Item126c5e0.h with what it includes, labelled there).
// Code origin: original, using the compiler's standard vector with the accepted item and allocator declarations.
// SPDX-License-Identifier: CC0-1.0
// _Xlength: GUESS(low); the name of the standard template's own member
// Item126c2a0, Items126c2a0, HookAllocator126c5e0, a_other: from unmapped/support/Item126c5e0.h and HookAllocator126c5e0.h, labelled there
// Adapted bodies: none; the copy constructor is the compiler's standard vector template.
#pragma once

#include "Item126c5e0.h"

// The copy of one item, for the compared copy of the list; accepted code calls it and Item126c5e0.h only declares it.
inline Item126c2a0::Item126c2a0(const Item126c2a0& a_other) = default;

// noinline: the game calls it out of line at 0x1274200 from the copy constructor 0x126c2a0.
template <>
void Items126c2a0::_Xlength();  // callee at 0x1274200, declared only

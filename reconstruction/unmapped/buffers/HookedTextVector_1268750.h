// Source exposure: mixed (the pinned image listing; HookedText_1268750.h, labelled there).
// Code origin: original; explicit instantiation of the standard vector's copy step over the text class of HookedText_1268750.h
// SPDX-License-Identifier: CC0-1.0
// HookedTextVector_1268750: GUESS(low) STANDIN; the name of this group of functions
// Adapted bodies: none
// HookAllocator1268750, HookedText: from unmapped/buffers/HookedText_1268750.h, labelled there
#pragma once

#include <vector>

#include "HookedText_1268750.h"

// The destroy steps of the three element types.
// noinline: the game has this step of the standard library out of line at 0x1264e70, and _Ucopy calls it there.
template <> void std::_Destroy_range(HookedText<0x28>*, HookedText<0x28>*, HookAllocator1268750<HookedText<0x28>>&);  // callee at 0x1264e70, declared only

// noinline: the game has this step of the standard library out of line at 0x1264ee0, and _Ucopy calls it there.
template <> void std::_Destroy_range(HookedText<0x40>*, HookedText<0x40>*, HookAllocator1268750<HookedText<0x40>>&);  // callee at 0x1264ee0, declared only

// noinline: the game has this step of the standard library out of line at 0x1264f50, and _Ucopy calls it there.
template <> void std::_Destroy_range(HookedText<0x80>*, HookedText<0x80>*, HookAllocator1268750<HookedText<0x80>>&);  // callee at 0x1264f50, declared only

// Names the unit and holds nothing: the three vectors are of the standard library.
struct HookedTextVector_1268750
{
};

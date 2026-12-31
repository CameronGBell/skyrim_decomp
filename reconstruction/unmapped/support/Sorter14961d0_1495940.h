// Source exposure: mixed (the pinned image listing; the accepted headers bscore/FreeFunction_14952c0.h, whose layout of a script state is labelled there, and Sorter14961d0.h).
// Code origin: adapted from the accepted unit of 0x1495ca0 (unmapped/support/FreeFunction_1495ca0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Item14961d0: GUESS(low); declared in the included Sorter14961d0.h, defined here
// Item14961d0::state: GUESS(low)
// NamedStateInfo14952c0, SwapNamedEntries14952c0: from bscore/FreeFunction_14952c0.h, labelled there
// Sorter14961d0, SortRange_1495940: from Sorter14961d0.h, labelled there
// a_items, a_count, kept, left, right, leftCount, middle, middleIndex, pivot, rest, a_first, a_second: GUESS(low)
// data, entry, name, memberFunctionCount, memberFunctionOffset: from bscore/FreeFunction_14952c0.h, labelled there; _stricmp: the C runtime's name
#pragma once

#include "../../bscore/FreeFunction_14952c0.h"
#include "Sorter14961d0.h"

#include <string.h>

// An item: a script state, ordered by its name.
struct Item14961d0
{
    NamedStateInfo14952c0 state;  // 00
};
static_assert(sizeof(Item14961d0) == 0x10, "Item14961d0 size");

// noinline: the target calls this instance out of line
template <>
void SwapNamedEntries14952c0<NamedStateInfo14952c0>(NamedStateInfo14952c0& a_first, NamedStateInfo14952c0& a_second);  // callee at 0x14952c0


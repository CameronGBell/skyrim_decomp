// Source exposure: mixed (sibling game-code names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner1f09d0, ClearText, unk00, text: GUESS(low) STANDIN; the original owner is unknown
// BSStringT, DynamicMemoryManagementPol, Set: from bscore/BSStringT_10d660.h, labelled there
// ClearText: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStringT_10d660.h"

// Partial view of the class that owns the text.
class Owner1f09d0
{
public:

    std::uint64_t                                   unk00;  // 00
    BSStringT<char, -1, DynamicMemoryManagementPol> text;   // 08; its Set is the callee at 0x10d710
};
static_assert(offsetof(Owner1f09d0, text) == 0x08, "Owner1f09d0::text offset");

void ClearText(Owner1f09d0& a_owner);  // compared: 0x1f09d0

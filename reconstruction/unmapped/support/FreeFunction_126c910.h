// Source exposure: mixed (the pinned image listing and CrashLogger PDB information through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Records126c910: GUESS(low) STANDIN; inferred from the operations and layout
// _Destroy_range, _Xlength: GUESS(low); inferred standard library helpers for record destruction and length errors
// GrowthAllocator, TextRecord12637c0: declared and labelled in the included headers.
#pragma once

#include <vector>

#include "GrowthAllocator.h"
#include "TextRecord1263460.h"

using Records126c910 = std::vector<TextRecord12637c0, GrowthAllocator<TextRecord12637c0>>;
static_assert(sizeof(TextRecord12637c0) == 0x1C8, "record stride");

namespace std
{
template <>
void _Destroy_range(TextRecord12637c0*, TextRecord12637c0*, GrowthAllocator<TextRecord12637c0>&);  // callee at 0x12651b0
}

template <>
void Records126c910::_Xlength();  // callee at 0x12742c0

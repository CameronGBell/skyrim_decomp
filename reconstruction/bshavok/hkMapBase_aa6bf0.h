// Source exposure: mixed (through the included header, the sources named there).
// Code origin: original; an alias of the merged map template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMapBase: from hkMapBase_b71400.h, labelled there
// PointerValueMap: GUESS(low)
#pragma once

#include "hkMapBase_b71400.h"

// Finds a 64-bit value by an address.
using PointerValueMap = hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>;

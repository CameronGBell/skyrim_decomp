// Source exposure: mixed (the pinned image listing and CrashLogger PDB boundaries through TextRecord1263460.h).
// Code origin: original, using the compiler standard vector with the merged record and allocator declarations.
// SPDX-License-Identifier: CC0-1.0
// TextRecords126c430, TextAllocator126c430: GUESS(low) STANDIN; inferred from the operations and layout
// Adapted bodies: the copy constructor is the compiler standard vector template, using TextRecord1263460.h and HookAllocator126c5e0.h (this project, CC0-1.0).
#pragma once

#include <vector>

#include "TextRecord1263460.h"
#include "HookAllocator126c5e0.h"

using TextAllocator126c430 = HookAllocator126c5e0<TextRecord1263460>;
using TextRecords126c430 = std::vector<TextRecord1263460, TextAllocator126c430>;
static_assert(sizeof(TextRecord1263460) == 0x8D8, "TextRecord1263460 size");

template <>
void std::_Destroy_range(TextRecord1263460*, TextRecord1263460*, TextAllocator126c430&);  // callee at 0x12650a0

template <>
void TextRecords126c430::_Xlength();  // callee at 0x1274220

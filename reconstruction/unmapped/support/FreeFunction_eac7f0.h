// Source exposure: mixed (community declarations, through the included header; the sibling through the merged twin; the pinned image listing).
// Code origin: the body is that of the merged bscore/Unlockeac790.cpp, with the alignment of the caller and another request kind
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemorydefines.cpp:151
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InlMalloc: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the allocation helper that Unlockeac790 adapts
// Functioneac7f0: GUESS(low)
// AllocationInterface, allocatorManager: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>

#include "../../bscore/AllocationInterface.h"

// Gets a block of the given size and alignment from the engine's allocator.
void* Functioneac7f0(std::size_t a_size, std::size_t a_alignment);  // compared: 0xeac7f0

// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and community headers through FxDelegate_117b0c0.h and GString.h).
// Code origin: the function is original, from the pinned image listing; the types come from the merged FxDelegate_117b0c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegate, CallbackHash, CallbackNode, CallbackEntry, CallbackTable, StringData, Clear, Add: from FxDelegate_117b0c0.h, labelled there
// GString: from GString.h, labelled there; GMemoryHeap, GAllocInfo: from bsscaleform/GMemoryHeap_3275ae0.h, labelled there
// kMinCapacity, kPerLogOfTwo, kStatId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxDelegate_117b0c0.h"
#include "GString.h"

// The least number of entries a table is made for.
constexpr std::size_t kMinCapacity = 8;

// One over the natural logarithm of two, as the image has it.
constexpr float kPerLogOfTwo = 1.4426950216f;

// What the block of the table is counted under.
constexpr std::uint32_t kStatId = 2;

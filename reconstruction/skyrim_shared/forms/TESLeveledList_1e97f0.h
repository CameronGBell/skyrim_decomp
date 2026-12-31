// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyMemory10c240, a_destination, a_destinationSize, a_source, a_count: GUESS(low)
// LEVELED_OBJECT, TESLeveledList: from TESLeveledList_1e9610.h, labelled there
#pragma once

#include <cstddef>

#include "TESLeveledList_1e9610.h"

// Copies a_count bytes into a destination of the given size.
void CopyMemory10c240(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);  // callee at 0x10c240

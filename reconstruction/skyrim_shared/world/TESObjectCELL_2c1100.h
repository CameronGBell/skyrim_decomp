// Source exposure: mixed (a name from the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:822 (name only)
// kCellListContext: GUESS(low)
// TESObjectCELL::GetDestructibleObjectList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the cited body fills the list in a loop of its own and was not adapted
// list, collector, context: GUESS(low)
// TESObjectCELL, CellReferenceTable, LoadedReferenceCollector, BSSimpleList, BSSpinLock: from skyrim_shared/world/TESObjectCELL_2bfb10.h and the headers it includes, labelled there
#pragma once

#include "TESObjectCELL_2bfb10.h"
#include "bscore/AutoMemContext.h"

// The allocation context of the list.
constexpr std::uint32_t kCellListContext = 103;

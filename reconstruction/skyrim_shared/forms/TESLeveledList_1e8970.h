// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14015ba50.cpp:109
// kFormContext: GUESS(low)
// LEVELED_OBJECT, TESLeveledList: from TESLeveledList_1e9610.h, labelled there
// AutoMemContext: from the included header, labelled there
#pragma once

#include <cstdint>

#include "TESLeveledList_1e9610.h"
#include "bscore/AutoMemContext.h"

// The allocation context of the form code.
constexpr std::uint32_t kFormContext = 101;

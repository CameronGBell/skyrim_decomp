// Source exposure: mixed (community declarations; the Fallout 3 and Fallout 4 siblings only as resemblances the origin check reports, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kHideLandBit, kAttachedCellBit, TestBit, a_flags, a_bit, a_index: GUESS(low)
// TESObjectLAND, TESObjectCELL, g_landFlags: from TESObjectLAND_2aee30.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "TESObjectLAND_2aee30.h"

// The bit of g_landFlags that hides all land.
constexpr std::uint32_t kHideLandBit = 2;
// The bit of the land's own flags that is needed for the comparison of the cell's two numbers.
constexpr std::uint32_t kAttachedCellBit = 10;

// True when one bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit) { return (a_flags >> a_bit) & 1; }

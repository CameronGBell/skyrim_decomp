// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged unit; community headers through the included header).
// Code origin: adapted from the inline helper of the merged unit FreeFunction_15a6150, which follows the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_f2.cpp:43
// IsBlockMoving: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_vertices, a_start, a_scale: GUESS(low)
// ShortVert, ScrapArrayView15a6150: from FreeFunction_15a6150.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_15a6150.h"

bool IsBlockMoving(ScrapArrayView15a6150<ShortVert>& a_vertices, std::uint32_t a_start, float a_scale);  // compared: 0x15a60c0

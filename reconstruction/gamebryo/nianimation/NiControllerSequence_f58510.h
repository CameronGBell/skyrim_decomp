// Source exposure: mixed (community headers; the public Fallout 4 and FNV sibling decompilations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f4.cpp:281
// NiControllerSequence and its parts, NiInterpolator, NiInterpController: from NiControllerSequence_f55f10.h, labelled there
// NiControllerSequence::PopulatePoseSequence: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_invalidInterpolatorIndex1a5318c, kNoPriority: GUESS(low)
#pragma once

#include <cstdint>

#include "NiControllerSequence_f55f10.h"

extern const std::uint16_t g_invalidInterpolatorIndex1a5318c;  // data at 0x1a5318c

// The priority of a slot that has none of its own.
constexpr std::uint8_t kNoPriority = 0xFF;

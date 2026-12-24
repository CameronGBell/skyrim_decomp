// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTArray_11fc30.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the template of this author's own unit for 0x11fc30 (bscore/BSTArray_11fc30, same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayElement_11fd00, unk00: GUESS(low) STANDIN; only the size of the element is known
// BSTArray_11fc30: declared in the included BSTArray_11fc30.h, labelled there
// Adapted bodies: the compared body, from its twin 0x11fc30 (bscore/BSTArray_11fc30)
#pragma once

#include "BSTArray_11fc30.h"

#include <cstdint>

// An array element of 0x8 bytes; its type is unknown.
struct BSTArrayElement_11fd00
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(BSTArrayElement_11fd00) == 0x8, "BSTArrayElement_11fd00 size");

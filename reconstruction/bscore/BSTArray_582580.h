// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the array is declared in the included BSTArray_15a67a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayItem_582580, text: STANDIN GUESS(low); an element that owns a text, seen only through its release
#pragma once

#include "BSTArray_15a67a0.h"

// The image has a copy of this function for each of several element types, so the type is more than a plain text; which one
// it is here is not known. Its callers are 0x582620, the Resize of the array, and 0xbdf3b0.
struct ArrayItem_582580
{
    BSFixedString text;  // 00
};
static_assert(sizeof(ArrayItem_582580) == 0x8, "ArrayItem_582580 size");

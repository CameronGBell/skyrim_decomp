// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the array is declared in the included BSTArray_15a67a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayItem_be4c00, text: STANDIN GUESS(low); an element that owns a text, seen only through its release
#pragma once

#include "BSTArray_15a67a0.h"

// The image has a copy of this function for each of several element types, so the type is more than a plain text; which one
// it is here is not known. Its callers are 0xbdeeb0 and 0xbe6f60.
struct ArrayItem_be4c00
{
    BSFixedString text;  // 00
};
static_assert(sizeof(ArrayItem_be4c00) == 0x8, "ArrayItem_be4c00 size");

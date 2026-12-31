// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, through FreeFunction_15dc300.h and as adapted in FreeFunction_5a01a0.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, as this project's FreeFunction_5a01a0.cpp has it: the lines that changed after version 2.05 are in the form of that version (no bound check in the size list, code as int, 1 << j). Here the error return gives 0 directly, and the local n, for the number of codes of one length, is an addition to the library's text. The second copy of the library in the image.
// stbi__build_huffman, h, count, i, j, k, code, s, c, m: COMMUNITY(nothings/stb@21866938, MIT)
// StbImageB, stbi__huffman, FAST_BITS: from the included header, labelled there
// n: GUESS(low)
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB
{
int stbi__build_huffman(stbi__huffman *h, int *count);  // compared: 0x15ddb70
}  // namespace StbImageB

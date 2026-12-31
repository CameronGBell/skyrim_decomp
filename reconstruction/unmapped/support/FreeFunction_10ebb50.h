// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol map names through shared headers, Fallout 4 sibling code through HavokArrayCopy.h).
// Code origin: original reconstruction using shared array copy operations.
// ArrayPair10ebb50, CopyArrayPair, first, second, a_to, a_from: GUESS(low) STANDIN; only the element sizes and alignments are known
// Item10ebf20, Item10ebdd0: declared and labelled in bshavok/hkAppendArrayc77c60.h
// hkArray: declared and labelled in bshavok/hkArray.h
#pragma once

#include "bshavok/hkAppendArrayc77c60.h"

struct ArrayPair10ebb50
{
    hkArray<Item10ebf20> first;
    hkArray<Item10ebdd0> second;
};

ArrayPair10ebb50& CopyArrayPair(ArrayPair10ebb50& a_to, const ArrayPair10ebb50& a_from);

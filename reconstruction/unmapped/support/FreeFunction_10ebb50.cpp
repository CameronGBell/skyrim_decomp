// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling symbol map names through shared headers, Fallout 4 sibling code through HavokArrayCopy.h).
// Code origin: original reconstruction using shared array copy operations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x10ebb50 CopyArrayPair
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0)
// Adapted bodies: HavokArrayCopy::Copy (in bshavok/HavokArrayCopy.h).
#include "FreeFunction_10ebb50.h"
#include "bshavok/HavokArrayCopy.h"

// Copy both arrays, reusing each destination buffer when it is large enough.
ArrayPair10ebb50& CopyArrayPair(ArrayPair10ebb50& a_to, const ArrayPair10ebb50& a_from)
{
    HavokArrayCopy::Copy(a_to.first, a_from.first);
    HavokArrayCopy::Copy(a_to.second, a_from.second);
    return a_to;
}

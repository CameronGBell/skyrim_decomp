// Source exposure: mixed (the pinned image listing; community and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the body named under "Adapted bodies" is adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: RemoveFastAt follows BSTArray::RemoveFast of bscore/BSTArray_ce0980.h, taking the position as an index
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (BSTArray::RemoveFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_e_f4.cpp:69 resembles FileFinder::~FileFinder (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// FileFinder: CRASHLOGGER_PDB(59818@2026.10.24); that the object at 0x33016a0 is one is a guess, as in the merged skyrim_shared/saveload/SaveDelete60b4f0.h
// g_fileFinder33016a0: GUESS(low); as in the merged skyrim_shared/saveload/SaveDelete60b4f0.h
// RemoveFastAt, a_array, a_index, a_count, tail, moved, i: GUESS(low)
// BSTArray, MoveItems, data, size, FreeMemory: from bscore/BSTArray_ce0980.h and bscore/BSString_60b4f0.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "bscore/BSTArray_ce0980.h"

class FileFinder;
extern FileFinder* g_fileFinder33016a0;  // data at 0x33016a0

// The search paths that the game looks files up in; the paths are blocks of the game's heap.
class FileFinder : public BSTArray<char*>
{
public:
    ~FileFinder();  // compared: 0xeb2f00
};
static_assert(sizeof(FileFinder) == 0x18, "FileFinder size");

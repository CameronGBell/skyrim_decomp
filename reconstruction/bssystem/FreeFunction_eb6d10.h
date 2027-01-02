// Source exposure: mixed (the pinned image listing; community, sibling and symbol-file names through the included headers, labelled there; Fallout 4 sibling, cited for a resemblance and not opened).
// Code origin: original reconstruction from the pinned image listing; the declarations of the included headers are labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadInvalidatedNames_eb6d10, g_invalidatedDirectories_33016c0, g_invalidatedFiles_33016b8, a_path, a_size: GUESS(low)
// kSeparator_ead250: from bscore/FreeFunction_ead250.h; NameHash_ec4230: from bscore/NameHash_ec4230.h; labelled there
// BSTArray, PushBack: from bscore/BSTArray_3def40.h; FileEb30b0, OpenFileEb30b0: from unmapped/support/FreeFunction_eb30b0.h; labelled there
// Adapted bodies: none. Resemblance: the origin check reports operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../bscore/BSTArray_3def40.h"
#include "../bscore/FreeFunction_ead250.h"
#include "../bscore/NameHash_ec4230.h"
#include "../unmapped/support/FreeFunction_eb30b0.h"

// guess: names that an archive no longer answers for, so that loose files replace them.
extern BSTArray<NameHash_ec4230*>* g_invalidatedDirectories_33016c0;  // data at 0x33016c0
extern BSTArray<NameHash_ec4230*>* g_invalidatedFiles_33016b8;        // data at 0x33016b8

// Takes memory for the arrays and the hashes from the game's memory manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Reads a text file with one name in each line and keeps the hashes of the names.
void LoadInvalidatedNames_eb6d10(const char* a_path);  // compared: 0xeb6d10

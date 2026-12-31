// Source exposure: mixed (the pinned image listing; community headers and Fallout 4 PDB names through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); via bscore/MemoryManager.h
// FreeFunction_1138a0, Function1138a0, g_stringPool_369ae90, a_buf, a_str: GUESS(low) STANDIN
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

extern std::vector<char*>* g_stringPool_369ae90;  // 0x369ae90

char* Function1138a0(char* a_buf, const char* a_str);

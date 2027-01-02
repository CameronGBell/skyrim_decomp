// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the merged 0x637c30, 0x637b30 and 0x637e70, checked against the pinned image; LoadStringA is similar to the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_6_f4.cpp:75
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer and its members: from BGSLoadGameBuffer_189950.h, labelled there
// BSFixedStringCI: from bscore/BSFixedStringCI.h, labelled there
// kLoadStringMemoryContext, kMaxTextSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedStringCI.h"
#include "BGSLoadGameBuffer_189950.h"

// The thread's allocation context while the characters of a text are read.
constexpr std::uint32_t kLoadStringMemoryContext = 0x5B;

// The room for a text that is read on the stack; guess: sizes close to it give the same code.
constexpr std::size_t kMaxTextSize = 1000;

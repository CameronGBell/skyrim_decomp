// Source exposure: mixed (sibling sources; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90c3a0 ForEachReference<ConsoleCommandRunner>
// Adapted bodies: ConsoleCommandRunner::operator() in the included header, inlined here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_f_o2.cpp:86
#include "ConsoleCommandRunner_90c3a0.h"

// Runs the command on every reference of the cell that meets the condition, except the one in 0x31df300 (guess: the player).
template BSContainer::ForEachResult ForEachReference<ConsoleCommandRunner>(TESObjectCELL_1abd40& a_cell, ConsoleCommandRunner& a_func);

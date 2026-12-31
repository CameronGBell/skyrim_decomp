// Source exposure: mixed (the pinned image listing; the sources of the included skyrim_shared/forms/BGSConstructWorldSpacesMap_1f9bb0.h, community headers, names from a sibling symbol file and sibling bodies among them, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap follows the same destructor of the merged BGSConstructWorldSpacesMap_1f9bb0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:628
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1fc8b0 BSTScatterTableBase::KillTable
// CI hash: 0x1fc8b0 ??$KillTable@UHashMapDeleter@@@?$BSTScatterTableBase@IPEAVBGSConstructFile@@@@QEAAXAEAUHashMapDeleter@@_N@Z
#include "BGSConstructFile_1fc8b0.h"

// Destroys what each used entry holds, marks the entry free and gives the block back when asked.
template void BSTScatterTableBase<std::uint32_t, BGSConstructFile*>::KillTable<HashMapDeleter>(HashMapDeleter&, bool);

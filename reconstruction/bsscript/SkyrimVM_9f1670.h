// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; the sources of the included bsscript/SkyrimVM_9eb820.h, community declarations and sibling symbol-file names among them, labelled there).
// Code origin: BSTBinaryHeap::MoveDown is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSTBinaryHeap::MoveDown, from src/f4staging/f4blk_141470000_3_o2.cpp (0x141473e80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141470000_3_o2.cpp:1134
// BSTBinaryHeap, MoveDown, BSTArray, QSize, array, BSTArrayHeapAllocator, BSTSmartPointer, SkyrimVM, ScriptWantsUpdate, ScriptUpdateCompare: from bsscript/SkyrimVM_9eb820.h, labelled there
// tempBuffer, aiIndex, uiFirstIndex, uiChild, uiLeft, uiRight, children: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names in the body of MoveDown
// Item, compare: GUESS(low)
#pragma once

#include "SkyrimVM_9eb820.h"

// Moves the entry at aiIndex down the queue of script updates and returns where it ends up.
template <>
std::uint32_t BSTBinaryHeap<BSTSmartPointer<SkyrimVM::ScriptWantsUpdate>, SkyrimVM::ScriptUpdateCompare,
    BSTArrayHeapAllocator>::MoveDown(std::uint32_t aiIndex);

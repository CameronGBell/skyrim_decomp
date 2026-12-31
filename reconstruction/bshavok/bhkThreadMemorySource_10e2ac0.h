// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations and CrashLogger PDB types through the included bhkThreadMemorySource_10e28a0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed with the member names of CommonLibSSE-NG; the class is the one of the included header.
// Adapted bodies: bhkThreadMemorySource::ConstructTables with its helpers SmallBlockSize, LargeBlockSize and AddRow, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e22bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:626
// bhkThreadMemorySource, Row, elemSize, rows, usedRows: from bshavok/bhkThreadMemorySource_10e28a0.h, labelled there
// kSmallSizeCount, kLargeSizeCount, kLargeTreeCount: GUESS(low); the lengths of the two size index tables, one loop each, and the number of free tree heads
// AddRow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body
// SmallBlockSize, LargeBlockSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies, there written out in ConstructTables
// a_size, a_source, a_blockSize, alignment, cursor, remaining, lastUnits, index, blockSize, units: GUESS(low)
// allocBase, allocEnd, blockStart, largeFreeTrees, largeRowIndexes, lists, smallRowIndexes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bshavok/bhkThreadMemorySource_10e28a0.h, labelled there
// HeapBlock, HeapBlockFreeHead: from generated/crashlogger_pdb/types, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkThreadMemorySource_10e28a0.h"

constexpr std::uint32_t kSmallSizeCount = 41;  // one for every step of 16, from nothing up
constexpr std::uint32_t kLargeSizeCount = 8;   // one for every step of 1024
constexpr std::uint32_t kLargeTreeCount = 32;

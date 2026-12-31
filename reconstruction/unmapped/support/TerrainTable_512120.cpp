// Source exposure: mixed (the pinned image listing; image RTTI; CrashLogger PDB names; community declarations; the sibling parts of the included NiPointer.h, NiTransform_73c5c0.h and BGSTerrainNode_519970.h).
// Code origin: original reconstruction from the pinned image listing; the walk is adapted from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x512120 TerrainTable::ForEach512120
// Adapted bodies: ForEach512120, from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp).
// current, expected, index: GUESS(low)
#include "TerrainTable_512120.h"

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while it tests whether a camera sees the parts of its chunk.
void TerrainTable::ForEach512120(ChunkCuller512120& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        if (!HasFinishedEntry(index)) {
            continue;
        }
        a_visitor(Hold(index));
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence after leaving
}

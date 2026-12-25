// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; MeshAt adapts BGSDistantObjectBlock::GetMesh of reconstruction/skyrim_shared/world/BGSDistantObjectBlock_505690.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x506030 Member110::ForEach506030
// CI hash: 0x506030 ?ForEach506030@Member110@@QEAAXAEAUVisitor@@@Z
// Adapted bodies: MeshAt, inlined here, adapts BGSDistantObjectBlock::GetMesh of reconstruction/skyrim_shared/world/BGSDistantObjectBlock_505690.cpp.
// current, expected, index, entry, state, record, handle, child, shape: GUESS(low)
#include "Member110_506030.h"

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while, for each child of its block's root node, it looks up the child's mesh and clears
// nonSegmented on the shape the mesh returns, if any. The visitor is not used.
void Member110::ForEach506030(Visitor& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        BlockEntry506030* entry = table[index];
        if (!entry || entry == reinterpret_cast<BlockEntry506030*>(&g_tombstone20b3328)) {
            continue;
        }
        const std::uint32_t state = entry->state & kStateMask506030;
        if (state != kLoaded && state != kFailed) {
            continue;
        }
        BlockEntry506030* record = table[index];
        // the holder count is shared between threads
        _InterlockedIncrement(&record->state);
        QueuedTaskHandle51b280 handle;
        handle.entry = record;
        for (std::uint32_t child = 0; child < RootNode(record->block)->childCount; ++child) {
            BSSubIndexTriShape* shape = static_cast<BSSubIndexTriShape*>(MeshAt(record->block, child)->AsGeometry());
            if (shape) {
                shape->nonSegmented = false;
            }
        }
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence after leaving
}

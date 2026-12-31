// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1a040 hkbSequence::Func4_140A3E0A0
// Adapted bodies: none.
#include "hkbSequence_b1a040.h"

// Start the sequence at time zero and rewind all four groups of tracks.
void hkbSequence::Func4_140A3E0A0()
{
    unkF0 = 0.0f;
    unkF4 = unk90 == -1;

    // Reserve the exact capacity needed before setting each size so growth does not double the allocation.
    const int countB = unk50._size;
    unkB0.reserveExactly(countB);
    unkB0.setSize(countB);
    RewindTracks(unkB0._data, countB);

    const int countC = unk60._size;
    unkC0.reserveExactly(countC);
    unkC0.setSize(countC);
    RewindTracks(unkC0._data, countC);

    const int countD = unk70._size;
    unkD0.reserveExactly(countD);
    unkD0.setSize(countD);
    RewindTracks(unkD0._data, countD);

    const int countE = unk80._size;
    unkE0.reserveExactly(countE);
    unkE0.setSize(countE);
    RewindTracks(unkE0._data, countE);
}

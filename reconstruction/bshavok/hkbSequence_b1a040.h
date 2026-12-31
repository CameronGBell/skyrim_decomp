// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence, Func4_140A3E0A0: declared and labelled in hkbSequence_b197b0.h
// RewindTracks, a_index, a_count, i, countB, countC, countD, countE: GUESS(low)
#pragma once

#include "hkbSequence_b197b0.h"

// Rewind the tracks in one group.
inline void RewindTracks(std::int32_t* a_index, int a_count)
{
    for (int i = a_count - 1; i >= 0; --i) {
        *a_index++ = 0;
    }
}

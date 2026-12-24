// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: BSTArray::Add is adapted from the sibling, through reconstruction/bscore/BSTArray_4e9760.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55a440 Function55a440
// CI hash: 0x55a440 ?Function55a440@@YA_NAEAV?$BSTArray@PEAVTrack55a440@@VBSTArrayHeapAllocator@@@@AEAV?$BSTArray@IVBSScrapArrayAllocator@@@@_NI@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_4e9760.h.
#include "FreeFunction_55a440.h"

// Appends to a_indices the index of every track whose CanPick is true, leaving a_skipIndex out when
// a_skipOne is set; returns true when the walk appended or tried to append at least one index.
bool Function55a440(Tracks55a440& a_tracks, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_indices, bool a_skipOne, std::uint32_t a_skipIndex)
{
    bool          found = false;
    std::uint32_t index = 0;
    for (Track55a440** track = a_tracks.iSize == 0 ? nullptr : static_cast<Track55a440**>(a_tracks.QBuffer());
         track != (a_tracks.iSize == 0 ? nullptr : static_cast<Track55a440**>(a_tracks.QBuffer()) + a_tracks.iSize);
         ++track, ++index) {
        if (a_skipOne && index == a_skipIndex) {
            continue;
        }
        if ((*track)->CanPick()) {
            a_indices.Add(index);
            found = true;
        }
    }
    return found;
}

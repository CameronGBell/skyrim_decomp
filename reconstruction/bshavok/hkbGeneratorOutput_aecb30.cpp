// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaecb30 hkbGeneratorOutput::GetSizeInBytes
// CI hash: 0xaecb30 ?GetSizeInBytes@hkbGeneratorOutput@@SAHHPEBUTrackInfo@@@Z
// Adapted bodies: none
#include "hkbGeneratorOutput_aecb30.h"

// The size of a buffer for all tracks, each rounded up to 16 bytes.
std::int32_t hkbGeneratorOutput::GetSizeInBytes(std::int32_t a_numTracks, const TrackInfo* a_tracks)
{
    std::int32_t size = 0;
    for (std::int32_t i = 0; i < a_numTracks; i++) {
        size += (a_tracks[i].numData * a_tracks[i].elementSize + 15) & ~15;
        if (a_tracks[i].flags & 6) {
            size += (a_tracks[i].numData + 15) & ~15;
        }
    }
    if (a_numTracks > 2) {
        size += GetPoseBitsSize(a_tracks[2].numData);
    }
    return (a_numTracks + 1) * 16 + size;
}

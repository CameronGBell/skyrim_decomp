// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xbda2c0 TrackActivity::HasActiveTrack
// CI hash: 0xbda2c0 ?HasActiveTrack@TrackActivity@@SA_NPEBUhkbGeneratorOutput@@H@Z
// Adapted bodies: none.
#include "TrackActivity_bda2c0.h"

// Says whether an output has a track that needs work: one of three tracks is on, the bone track is off, or a bone has weight.
bool TrackActivity::HasActiveTrack(const hkbGeneratorOutput* a_output, std::int32_t a_count)
{
    bool isActive = g_forceActive;
    if (a_output) {
        const TrackBuffer* buffer = a_output->tracks;
        if (IsTrackOn(*buffer, 4) || IsTrackOn(*buffer, 8) || IsTrackOn(*buffer, 9) || !IsTrackOn(*buffer, 6)) {
            return true;
        }

        const TrackHeader& header = buffer->tracks[6];
        const TrackEntry*  entries = GetEntries(*buffer, 6);
        // Neither pointer can be null here, as the track exists and the indices follow the entries.
        FindWeight(entries, GetIndices(entries, header), a_count, isActive);
    }
    return isActive;
}

// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included header, the public Fallout 4 sibling decompilation, community headers, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaecbb0 hkbGeneratorOutputUtils::initTracks
// Align16, kPoseTrack, offset, info, header, a_size: GUESS(low)
// StateQueries::AlignedByteCount_aedb60: from leaves/StateQueries.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141880000_b_o2.cpp:161 (CC0-1.0); the function of the same name is partly similar (found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#include "hkbGeneratorOutput_aecbb0.h"

#include "leaves/StateQueries.h"

namespace
{
constexpr std::int32_t kPoseTrack = 2;  // guess: the track with the pose, which also has a bit for each element

// Rounds up to whole blocks of 16 bytes.
inline std::int32_t Align16(std::int32_t a_size)
{
    return (a_size + 15) & ~15;
}
}

// Writes the descriptions of the tracks and shares out the block among them; every track starts without weight, and those that are lists start empty.
void hkbGeneratorOutputUtils::initTracks(std::int32_t a_size, std::int32_t a_numTracks, const TrackInfo* a_infos, hkbGeneratorOutput::Tracks* a_tracks)
{
    a_tracks->size = a_size;
    a_tracks->trackCount = a_numTracks;
    std::int32_t offset = (a_numTracks + 1) * static_cast<std::int32_t>(sizeof(TrackHeaderaecbb0));
    for (std::int32_t i = 0; i < a_numTracks; i++) {
        const TrackInfo&   info = a_infos[i];
        TrackHeaderaecbb0& header = a_tracks->GetHeaders()[i];
        header.capacity = info.m_capacity;
        header.elementSize = info.m_elementSizeBytes;
        header.flags = info.m_flags;
        header.type = info.m_type;
        header.weight = 0.0f;
        if (header.flags.HasAny(TrackHeaderaecbb0::kListFlags)) {
            header.count = 0;
        } else {
            header.count = header.capacity;
        }
        header.offset = static_cast<std::int16_t>(offset);
        offset += Align16(header.capacity * header.elementSize);
        if (header.flags.HasAny(TrackHeaderaecbb0::kListFlags)) {
            offset += Align16(header.capacity);
        }
        if (i == kPoseTrack) {
            offset += StateQueries::AlignedByteCount_aedb60(a_tracks->GetHeaders()[kPoseTrack].capacity);
        }
    }
}

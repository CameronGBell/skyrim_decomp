// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TrackHeader, TrackBuffer, TrackEntry, hkbGeneratorOutput, TrackActivity: GUESS(low) STANDIN; only what these functions need is declared
// capacity, numData, dataOffset, elementSize, onFraction, flags, type, numBytes, numTracks, unk08, tracks, weight, unk04, IsTrackOn, GetEntries, GetIndices, FindWeight, g_forceActive, HasActiveTrack: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct TrackHeader
{
    std::int16_t capacity;     // 00
    std::int16_t numData;      // 02
    std::int16_t dataOffset;   // 04
    std::int16_t elementSize;  // 06
    float        onFraction;   // 08
    std::int16_t flags;        // 0C
    std::int16_t type;         // 0E
};

struct TrackBuffer
{
    std::int32_t numBytes;   // 00
    std::int32_t numTracks;  // 04
    std::int32_t unk08[2];   // 08
    TrackHeader  tracks[1];  // 10
};

struct TrackEntry
{
    float         weight;    // 00
    std::uint32_t unk04[7];  // 04
};

struct hkbGeneratorOutput
{
    TrackBuffer* tracks;  // 00
};

inline bool IsTrackOn(const TrackBuffer& a_buffer, std::int32_t a_track)
{
    bool isOn = false;
    if (a_buffer.numTracks > a_track) {
        isOn = a_buffer.tracks[a_track].onFraction > 0.0f;
    }
    return isOn;
}

// The elements of a track, and the element index of every bone behind them; null when the buffer does not have the track.
inline const TrackEntry* GetEntries(const TrackBuffer& a_buffer, std::int32_t a_track)
{
    return a_buffer.numTracks > a_track ? reinterpret_cast<const TrackEntry*>(reinterpret_cast<const char*>(&a_buffer) + a_buffer.tracks[a_track].dataOffset) : nullptr;
}

inline const std::int8_t* GetIndices(const TrackEntry* a_entries, const TrackHeader& a_header)
{
    const std::int64_t numBytes = (a_header.elementSize * a_header.capacity + static_cast<std::int64_t>(15)) & ~static_cast<std::int64_t>(15);
    return reinterpret_cast<const std::int8_t*>(a_entries) + numBytes;
}

// guess: a helper of the original. Looks for a bone that has a weight, unless the answer is known already. An index of -1 means that a bone has no element.
inline void FindWeight(const TrackEntry* a_entries, const std::int8_t* a_indices, std::int32_t a_count, bool& a_isActive)
{
    if (a_entries && a_indices) {
        for (std::int32_t i = 0; i < a_count && !a_isActive; i++) {
            const std::int8_t index = a_indices[i];
            const TrackEntry* entry = index != -1 ? a_entries + index : nullptr;
            a_isActive = entry && entry->weight != 0.0f;
        }
    }
}

extern bool g_forceActive;  // data at 0x20c5c70

class TrackActivity
{
public:
    static bool HasActiveTrack(const hkbGeneratorOutput* a_output, std::int32_t a_count);
};

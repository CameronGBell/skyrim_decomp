// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included header, the public Fallout 4 sibling decompilation, community headers, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbGeneratorOutput, hkbGeneratorOutput::Tracks, hkbGeneratorOutputUtils, initTracks: from bshavok/hkbGeneratorOutput_ad8310.h, labelled there
// TrackHeaderaecbb0, capacity, count, offset, elementSize, weight, flags, type, unk0E, TrackFlagsaecbb0, value, HasAny, kListFlags, size, trackCount, unk08, GetHeaders, a_mask, a_value: GUESS(low) STANDIN; the layout is that of the merged bshavok/hkbGeneratorOutput_aeb9c0.h, whose hkbGeneratorOutput is another view
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:2381 has a flags class of the same kind (CC0-1.0; found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbGeneratorOutput_ad8310.h"

// The flags of a track in one byte. Havok keeps flags in a small class like this one, see hkFlags in the merged bshavok/hkClass_ab1660.h.
class TrackFlagsaecbb0
{
public:
    // Takes over all flags.
    TrackFlagsaecbb0& operator=(std::uint8_t a_value)
    {
        value = a_value;
        return *this;
    }

    // Tells whether one of the given flags is set.
    bool HasAny(std::uint8_t a_mask) const { return (value & a_mask) != 0; }

    std::uint8_t value;  // 0
};

// Describes one track of an animation pose.
struct TrackHeaderaecbb0
{
    static constexpr std::uint8_t kListFlags = 6;  // guess: only the first count elements are in use, and a list of their places follows the data

    std::int16_t     capacity;     // 00
    std::int16_t     count;        // 02
    std::int16_t     offset;       // 04
    std::int16_t     elementSize;  // 06
    float            weight;       // 08
    TrackFlagsaecbb0 flags;        // 0C
    std::uint8_t     type;         // 0D
    std::uint8_t     unk0E[2];     // 0E
};
static_assert(sizeof(TrackHeaderaecbb0) == 0x10, "TrackHeaderaecbb0 size");

// The start of a block of tracks. The descriptions of the tracks follow it, then their data.
struct hkbGeneratorOutput::Tracks
{
    TrackHeaderaecbb0* GetHeaders() { return reinterpret_cast<TrackHeaderaecbb0*>(this + 1); }

    std::int32_t  size;        // 00
    std::int32_t  trackCount;  // 04
    std::uint64_t unk08;       // 08
};

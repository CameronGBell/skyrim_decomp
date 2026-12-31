// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TrackInfo, numData, elementSize, flags, unk5, GetPoseBitsSize, GetSizeInBytes: GUESS(low); offsets and sizes are from the listing
// hkbGeneratorOutput: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct TrackInfo
{
    std::int16_t numData;      // 0
    std::int16_t elementSize;  // 2
    std::uint8_t flags;        // 4
    std::uint8_t unk5;         // 5
};
std::int32_t GetPoseBitsSize(std::int32_t a_numPoses);  // callee at 0xaedb60
class hkbGeneratorOutput
{
public:
    static std::int32_t GetSizeInBytes(std::int32_t a_numTracks, const TrackInfo* a_tracks);
};

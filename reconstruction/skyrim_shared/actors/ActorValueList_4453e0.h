// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorValueList, ActorValueInfo, ClampValue, Clamp, Is, a_bit, a_highest, a_index, a_lowest, a_value, flags, g_list219dec8, info, infos, lowest, value, kSmallFromOne, kSmall, kPercent, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueInfo
{
public:
    // The numbers of the flags for the ranges.
    static constexpr std::uint32_t kSmallFromOne = 2;
    static constexpr std::uint32_t kSmall = 3;
    static constexpr std::uint32_t kPercent = 4;

    // Tests one flag by its number.
    bool Is(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t  unk00[0x60];  // 00
    std::uint32_t flags;        // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

class ActorValueList
{
public:
    // Keeps a number in the range of its actor value: 0 to 100, 0 to 10 or 1 to 10. Other values have no range.
    static float ClampValue(std::int32_t a_index, float a_value);  // compared: 0x4453e0

    std::uint64_t   unk00;     // 00
    ActorValueInfo* infos[1];  // 08, the first of one for each actor value
};

extern ActorValueList* g_list219dec8;  // data at 0x219dec8

// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESTopic: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_14038ECB0, TopicInfo3ee2c0, unk00, formID, items, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TopicInfo3ee2c0
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t formID;      // 14
};
static_assert(offsetof(TopicInfo3ee2c0, formID) == 0x14, "TopicInfo3ee2c0::formID offset");

class TESTopic
{
public:
    TopicInfo3ee2c0* sub_14038ECB0(std::uint32_t a_formID, bool a_reverse) const;  // compared: 0x3ee2c0

    std::uint8_t unk00[0x48];  // 00
    TopicInfo3ee2c0** items;   // 48
    std::uint32_t count;       // 50
};
static_assert(offsetof(TESTopic, items) == 0x48, "TESTopic::items offset");
static_assert(offsetof(TESTopic, count) == 0x50, "TESTopic::count offset");

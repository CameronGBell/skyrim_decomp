// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2235f0, MonthDay_2235f0, g_daysInYear_2235f0, g_monthStartDays_2235f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint16_t g_daysInYear_2235f0;       // data at 0x2079e98
extern std::uint16_t g_monthStartDays_2235f0[]; // data at 0x2079e08

struct MonthDay_2235f0
{
    std::uint32_t month;  // 00
    std::uint16_t day;    // 04
};
static_assert(offsetof(MonthDay_2235f0, day) == 0x4, "MonthDay_2235f0::day offset");
static_assert(sizeof(MonthDay_2235f0) == 0x8, "MonthDay_2235f0 size");

MonthDay_2235f0 Function2235f0(std::uint16_t a_dayOfYear);  // compared: 0x2235f0

// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function222d80, DayHolder_222d80, MonthDay_222d80, g_daysInYear_222d80, g_monthStartDays_222d80, day00, month00, day04, a_self, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Wrapper holding a zero-based day-of-year index.
struct DayHolder_222d80
{
    std::uint16_t day00;  // 00
};

// Calendar month and day-of-month pair returned via output pointer.
struct MonthDay_222d80
{
    std::uint32_t month00;  // 00
    std::uint16_t day04;    // 04
};
static_assert(offsetof(MonthDay_222d80, day04) == 0x04, "MonthDay_222d80::day04");
static_assert(sizeof(MonthDay_222d80) == 0x08, "MonthDay_222d80 size");

extern std::uint16_t g_daysInYear_222d80;       // global: 0x2079e98
extern std::uint16_t g_monthStartDays_222d80[12];  // global: 0x2079e08

// Converts a day-of-year index into a month index and day offset within that month.
MonthDay_222d80* Function222d80(const DayHolder_222d80* a_self, MonthDay_222d80* a_out);

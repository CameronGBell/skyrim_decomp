// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OrdinalSuffix_223030, MonthDay_223030, MonthEntry_223030, CalendarDate_223030, BSString_223030, Function223030, GetMonthDay, Format, g_suffix0_1803680, g_suffix1_1803684, g_suffix2_1803688, g_suffix3_180368c, g_dateFormat_1803690, g_monthStartDays_2079e08, g_daysInYear_2079e98, g_months_2079f80, text, month00, day04, unk00, name08, day00, year02, a_self, a_out, a_format, day, month, result, suffixes, suffixIndex, mdDay, mdMonth: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Three-byte ordinal suffix entry copied onto the stack.
struct OrdinalSuffix_223030
{
    char text[3];  // 00
};
static_assert(sizeof(OrdinalSuffix_223030) == 0x03, "OrdinalSuffix_223030 size");

// Calendar month index and day-of-month pair.
struct MonthDay_223030
{
    std::uint32_t month00;  // 00
    std::uint16_t day04;    // 04
};
static_assert(offsetof(MonthDay_223030, day04) == 0x04, "MonthDay_223030::day04 offset");
static_assert(sizeof(MonthDay_223030) == 0x08, "MonthDay_223030 size");

// Calendar month descriptor holding the display name pointer.
struct MonthEntry_223030
{
    std::uint64_t unk00;   // 00
    const char*   name08;  // 08
};
static_assert(offsetof(MonthEntry_223030, name08) == 0x08, "MonthEntry_223030::name08 offset");

// Minimal BSString view for formatting output.
class BSString_223030
{
public:
    // Formats text into this string buffer.
    std::int32_t Format(const char* a_format, ...);  // callee at 0x127190
};

extern const OrdinalSuffix_223030 g_suffix0_1803680;       // data: 0x1803680
extern const OrdinalSuffix_223030 g_suffix1_1803684;       // data: 0x1803684
extern const OrdinalSuffix_223030 g_suffix2_1803688;       // data: 0x1803688
extern const OrdinalSuffix_223030 g_suffix3_180368c;       // data: 0x180368c
extern const char                 g_dateFormat_1803690[];  // data: 0x1803690
extern std::uint16_t              g_monthStartDays_2079e08[12];  // data: 0x2079e08
extern std::uint16_t              g_daysInYear_2079e98;          // data: 0x2079e98
extern const MonthEntry_223030*   g_months_2079f80[12];          // data: 0x2079f80

// Calendar date holder storing day-of-year and year.
struct CalendarDate_223030
{
    // Resolves the day-of-year index into month index and day offset.
    MonthDay_223030* GetMonthDay(MonthDay_223030* a_out) const
    {
        std::uint16_t day = day00;
        std::uint16_t month = 1;
        if (day > g_daysInYear_2079e98) {
            day = static_cast<std::uint16_t>(g_daysInYear_2079e98 - 1);
        }

        for (; month < 12; ++month) {
            if (day < g_monthStartDays_2079e08[month]) {
                break;
            }
        }

        --month;
        MonthDay_223030 result;
        result.month00 = month;
        result.day04 = static_cast<std::uint16_t>(day - g_monthStartDays_2079e08[month]);
        *a_out = result;
        return a_out;
    }

    std::uint16_t day00;   // 00
    std::uint16_t year02;  // 02
};
static_assert(offsetof(CalendarDate_223030, year02) == 0x02, "CalendarDate_223030::year02 offset");

// Formats the calendar date into a_out with ordinal day, month name, and year.
void Function223030(const CalendarDate_223030* a_self, BSString_223030* a_out);  // compared: 0x223030

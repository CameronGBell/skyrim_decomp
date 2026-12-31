// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x222d80 Function222d80
// Function222d80, a_self, a_out, day, month, result: GUESS(low)

#include "FreeFunction_222d80.h"

// Converts a day-of-year index into a month index and day offset within that month.
MonthDay_222d80* Function222d80(const DayHolder_222d80* a_self, MonthDay_222d80* a_out)
{
    std::uint16_t day = a_self->day00;
    std::uint16_t month = 1;
    if (day > g_daysInYear_222d80) {
        day = static_cast<std::uint16_t>(g_daysInYear_222d80 - 1);
    }

    for (; month < 12; ++month) {
        if (day < g_monthStartDays_222d80[month]) {
            break;
        }
    }

    --month;
    MonthDay_222d80 result;
    result.month00 = month;
    result.day04 = static_cast<std::uint16_t>(day - g_monthStartDays_222d80[month]);
    *a_out = result;
    return a_out;
}

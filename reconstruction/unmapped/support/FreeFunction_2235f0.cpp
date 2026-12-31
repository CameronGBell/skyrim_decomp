// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2235f0 Function2235f0
// Adapted bodies: none
#include "FreeFunction_2235f0.h"

// Converts a day-of-year index into a zero-based month and day-of-month pair.
MonthDay_2235f0 Function2235f0(std::uint16_t a_dayOfYear)
{
    std::uint16_t       day = a_dayOfYear;
    std::uint16_t       month = 1;
    const std::uint16_t maxDays = g_daysInYear_2235f0;
    if (day > maxDays) {
        day = static_cast<std::uint16_t>(maxDays - 1);
    }

    while (month < 12 && day >= g_monthStartDays_2235f0[month]) {
        ++month;
    }

    --month;

    MonthDay_2235f0 result;
    result.month = month;
    result.day = static_cast<std::uint16_t>(day - g_monthStartDays_2235f0[month]);
    return result;
}

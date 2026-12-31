// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x223030 Function223030
// Adapted bodies: none
#include "FreeFunction_223030.h"

// Formats the calendar date into a_out with ordinal day, month name, and year.
void Function223030(const CalendarDate_223030* a_self, BSString_223030* a_out)
{
    const OrdinalSuffix_223030 suffixes[4] = {
        g_suffix0_1803680,
        g_suffix1_1803684,
        g_suffix2_1803688,
        g_suffix3_180368c
    };

    MonthDay_223030 mdDay;
    const std::uint16_t day = a_self->GetMonthDay(&mdDay)->day04;
    const std::uint32_t suffixIndex = (day >= 1 && day <= 3) ? day : 0;
    MonthDay_223030 mdMonth;
    const std::uint32_t month = a_self->GetMonthDay(&mdMonth)->month00;
    a_out->Format(g_dateFormat_1803690, day, suffixes[suffixIndex].text, g_months_2079f80[month]->name08, a_self->year02);
}

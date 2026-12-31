// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbd9c0 Functiondbd9c0
// Adapted bodies: none
#include "FreeFunction_dbd9c0.h"

#include <cstdlib>

// Converts a millisecond timestamp since 1970 into GMT year, day-of-year, and time-of-day, then updates local time.
void Functiondbd9c0(Date_dbd9c0* a_date, std::int64_t a_timeMs)
{
    constexpr std::int64_t kMsPerDay = 86400000;
    constexpr std::int64_t kDaysPer400Years = 146097;

    const std::int64_t totalDays = a_timeMs / kMsPerDay;
    a_date->m_gmtTimeOfDay = static_cast<std::int32_t>(a_timeMs % kMsPerDay);

    const std::int64_t cycles = totalDays / kDaysPer400Years;
    std::int64_t days = totalDays % kDaysPer400Years;
    a_date->m_gmtYear = 1970 + static_cast<std::int32_t>(cycles) * 400;

    if (a_timeMs >= 0) {
        while (days >= Date_dbd9c0::DaysInYear(a_date->m_gmtYear)) {
            days -= Date_dbd9c0::DaysInYear(a_date->m_gmtYear);
            ++a_date->m_gmtYear;
        }
    } else {
        while (true) {
            const std::int64_t absDays = std::llabs(days);
            if (absDays < Date_dbd9c0::DaysInYear(a_date->m_gmtYear)) {
                break;
            }
            --a_date->m_gmtYear;
            days += Date_dbd9c0::DaysInYear(a_date->m_gmtYear);
        }
    }

    a_date->m_gmtDayOfYear = static_cast<std::int32_t>(days);
    a_date->m_gmtTime = a_timeMs;
    a_date->UpdateLocal();
}

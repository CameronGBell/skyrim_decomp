// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondbd9c0, Date_dbd9c0: GUESS(low)
#pragma once

#include <cstdint>

struct Date_dbd9c0
{
    std::uint8_t m_pad00[0x68];   // 0x00
    std::int64_t m_gmtTime;       // 0x68
    std::int32_t m_gmtTimeOfDay;  // 0x70
    std::int32_t m_gmtYear;       // 0x74
    std::int32_t m_gmtDayOfYear;  // 0x78

    void UpdateLocal();  // 0xdbdd00

    static std::int32_t DaysInYear(std::int32_t a_year)
    {
        return (a_year % 4 == 0 && (a_year % 100 != 0 || a_year % 400 == 0)) ? 366 : 365;
    }
};

void Functiondbd9c0(Date_dbd9c0* a_date, std::int64_t a_timeMs);  // compared: 0xdbd9c0

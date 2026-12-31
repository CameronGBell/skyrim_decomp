// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_c4de70.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4df90 ReadKnots
// Adapted bodies: none
#include "FreeFunction_c4df90.h"

// Reads two bytes and moves past them.
inline std::uint16_t ReadWordAndAdvance(const std::uint8_t*& a_data)
{
    const std::uint16_t value = *reinterpret_cast<const std::uint16_t*>(a_data);
    a_data += 2;
    return value;
}

// Reads one byte and moves past it.
inline std::uint8_t ReadByteAndAdvance(const std::uint8_t*& a_data)
{
    return *a_data++;
}

// Finds the knot span that holds the time, by halving the range between the degree and the last point.
inline std::int32_t FindSpan(std::int32_t a_lastPoint, std::int32_t a_degree, std::uint8_t a_time, const std::uint8_t* a_knots)
{
    if (a_time >= a_knots[a_lastPoint + 1]) {
        return a_lastPoint;
    }
    if (a_time <= a_knots[0]) {
        return a_degree;
    }
    std::int32_t low = a_degree;
    std::int32_t high = a_lastPoint + 1;
    std::int32_t mid = (low + high) / 2;
    while (a_time < a_knots[mid] || a_time >= a_knots[mid + 1]) {
        if (a_time < a_knots[mid]) {
            high = mid;
        } else {
            low = mid;
        }
        mid = (low + high) / 2;
    }
    return mid;
}

// Reads the last point and the degree of a curve, copies the knots around the time's span as frame times and moves a_data past all knots.
std::int32_t ReadKnots(const std::uint8_t*& a_data, std::int32_t& a_lastPoint, std::int32_t& a_degree, std::uint8_t a_time, float a_frame, float* a_knots)
{
    const std::int32_t lastPoint = ReadWordAndAdvance(a_data);
    const std::int32_t degree = ReadByteAndAdvance(a_data);
    const std::int32_t lastKnot = lastPoint + degree + 1;
    const std::int32_t span = FindSpan(lastPoint, degree, a_time, a_data);
    for (std::int32_t i = 0; i < degree * 2; i++) {
        a_knots[i] = static_cast<float>(a_data[span - degree + 1 + i]) * a_frame;
    }
    a_data += lastKnot + 1;
    a_lastPoint = lastPoint;
    a_degree = degree;
    return span;
}

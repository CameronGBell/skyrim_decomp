// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1248680, a_first, a_point, a_second, a_direction, a_result: GUESS(low); the caller at 0x121e670 passes two points and two distances
// Point1248680, Point1248680::Point1248680, Point1248680::operator=, a_other, a_distance, Result1248680::Result1248680, Point1248680::x, Point1248680::y, Point1248680::z, Result1248680, Result1248680::point, Result1248680::distance, Result1248680::direction: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point1248680
{
    Point1248680(const Point1248680& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point1248680& operator=(const Point1248680& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point1248680) == 0xC, "Point1248680 size");

struct Result1248680
{
    Result1248680(const Point1248680& a_point, float a_distance, const Point1248680& a_direction) :
        point(a_point),
        distance(a_distance),
        direction(a_direction)
    {
    }

    Point1248680 point;      // 00
    float        distance;   // 0C
    Point1248680 direction;  // 10
};
static_assert(sizeof(Result1248680) == 0x1C, "Result1248680 size");

// Fills the result with both points and the sum of the distances; always true.
bool Function1248680(float a_first, const Point1248680& a_point, float a_second, const Point1248680& a_direction, Result1248680& a_result);  // compared: 0x1248680

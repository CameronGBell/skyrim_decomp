// Source exposure: mixed (pinned image listing, project draft, F3 and F4 sibling resemblances reported after drafting, neither sibling body opened).
// Code origin: project draft at d878ef581c, revised from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PlayerControls: EXE_RTTI
// PlayerControls::ResetCurve, ControlCurve, ControlCurve::Reset, ControlCurve::Point, kPointCount, segmentCount, points, x, y, unknown00, curves: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:20907 resembles Point::operator= (not opened while drafting, nothing was adapted from it, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142090000_e_f5.cpp:410 resembles Point::operator= (not opened while drafting, nothing was adapted from it, CC0-1.0)
#pragma once

#include <algorithm>
#include <cfloat>
#include <cstddef>
#include <cstdint>

// A curve has one more point than it has segments.
struct ControlCurve
{
    static constexpr std::size_t kPointCount = 10;

    struct Point
    {
        float x;
        float y;

        Point& operator=(const Point& other)
        {
            x = other.x;
            y = other.y;
            return *this;
        }
    };

    // Start with a single segment from (0, 0) to (1, 1).
    static void Reset(std::uint32_t& a_segmentCount, Point* a_points)
    {
        a_segmentCount = 1;
        std::fill_n(a_points, kPointCount, Point{ FLT_MAX, FLT_MAX });
        a_points[0] = Point{ 0.0f, 0.0f };
        a_points[a_segmentCount].x = 1.0f;
        a_points[a_segmentCount].y = 1.0f;
    }

    std::uint32_t segmentCount;
    Point points[kPointCount];
};
static_assert(sizeof(ControlCurve) == 0x54, "curve record size");

class PlayerControls
{
public:
    // Resets the first or the second control curve.
    void ResetCurve(std::uint32_t a_second);  // compared: 0x7ae190

    std::uint8_t unknown00[0xA4];
    ControlCurve curves[2];
};
static_assert(offsetof(PlayerControls, curves) == 0xA4, "curves offset");

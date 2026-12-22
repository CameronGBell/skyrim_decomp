// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11fc180, Point2D11fc180, g_scale11fc180, x, y: GUESS(low)
#pragma once

#include <cstddef>

struct Point2D11fc180
{
    float x;  // 00
    float y;  // 04
};
static_assert(offsetof(Point2D11fc180, y) == 0x04, "y offset");

extern const float g_scale11fc180;  // external: 0x1b5be14

float Function11fc180(const Point2D11fc180* a_p0, const Point2D11fc180* a_p1, const Point2D11fc180* a_p2);  // compared: 0x11fc180

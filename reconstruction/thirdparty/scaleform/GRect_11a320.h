// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// GRect, GPoint, left, top, right, bottom, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SetCenter, Center, Offset, a_center, a_x, a_y: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

template <class T>
struct GPoint
{
    T x;  // 00
    T y;  // 04
};

template <class T>
struct GRect;

template <>
struct GRect<float>
{
    // The point in the middle.
    GPoint<float> Center() const
    {
        GPoint<float> center;
        center.x = (left + right) * 0.5f;
        center.y = (top + bottom) * 0.5f;
        return center;
    }

    void Offset(float a_x, float a_y)
    {
        left += a_x;
        right += a_x;
        top += a_y;
        bottom += a_y;
    }

    void SetCenter(const GPoint<float>& a_center);  // compared: 0x11a320

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(GRect<float>) == 0x10, "GRect<float> size");

// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovieRoot_d53e20, Rect_d53e20, ScreenMatrix_d53e20, TranslateRectToScreen, EncloseTransform_d035f0, kTwipsPerPixel: GUESS(low) STANDIN
// Adapted bodies: MovieRoot_d53e20::TranslateRectToScreen follows GFxMovieRoot_d53d10::TranslateToScreen (reconstruction/thirdparty/scaleform/GFxMovieRoot_d53d10.cpp, CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/GFxMovieRoot_d53d10.h"

// A rectangle by its edges; a new one is empty.
struct Rect_d53e20
{
    Rect_d53e20() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
    Rect_d53e20(float a_left, float a_top, float a_right, float a_bottom) : left(a_left), top(a_top), right(a_right), bottom(a_bottom) {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(Rect_d53e20) == 0x10, "Rect_d53e20 size");

struct ScreenMatrix_d53e20 : Matrix2D_d53d10
{
    explicit ScreenMatrix_d53e20(const Matrix2D_d53d10& a_source) : Matrix2D_d53d10(a_source) {}

    // Gives the smallest rectangle that holds the transformed one.
    void EncloseTransform_d035f0(Rect_d53e20* a_result, const Rect_d53e20& a_rect) const;  // callee at 0xd035f0
};

// The movie root of GFxMovieRoot_d53d10.h with the function for rectangles.
class MovieRoot_d53e20 : public GFxMovieRoot_d53d10
{
public:
    static constexpr float kTwipsPerPixel = 20.0f;

    Rect_d53e20 TranslateRectToScreen(const Rect_d53e20& a_rect, const Matrix2D_d53d10& a_userMatrix);  // compared: 0xd53e20
};

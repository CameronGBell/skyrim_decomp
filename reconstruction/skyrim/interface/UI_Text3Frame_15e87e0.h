// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// UI_Text3Point, UI_Text3HitResult, UI_Text3Frame, x, y, element, unknown08, hitValue, UI_Text3Frame::left, top, right, bottom, parent, unknown00, unknown1c: GUESS(low)
// The UI_Text3 prefix is a guess without RTTI evidence.
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Text3;

struct UI_Text3Point
{
    float x;  // 0
    float y;  // 4
};

struct UI_Text3HitResult
{
    UI_Text3*     element;        // 00
    std::uint8_t  unknown08[0xC];  // 08
    std::uint32_t hitValue;       // 14
};
static_assert(offsetof(UI_Text3HitResult, hitValue) == 0x14, "UI_Text3HitResult::hitValue offset");

// The placement shared by interface elements: bounds relative to the parent element.
struct UI_Text3Frame
{
    std::uint8_t   unknown00[12];   // 00
    float          left;             // 0C
    float          top;              // 10
    float          right;            // 14
    float          bottom;           // 18
    std::uint8_t   unknown1c[0x14];  // 1C
    UI_Text3Frame* parent;           // 30
};
static_assert(offsetof(UI_Text3Frame, parent) == 0x30, "UI_Text3Frame::parent offset");

// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image2: EXE_RTTI
// UI_element2, UIRect, UIPoint: from UI_element2.h and UI_element.h, labelled there
// UIColour, red, green, blue, alpha, kImageKind, drawn, unk59, unk5C, corners, textureBounds, colour, texture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_element2.h"

struct UIColour
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// A picture in a dialog.
class UI_image2 : public UI_element2
{
public:
    static constexpr std::int32_t kImageKind = 6;

    UI_image2();  // compared: 0x160a6e0

    bool     drawn;          // 58
    bool     unk59;          // 59
    UIRect   unk5C;          // 5C
    UIPoint  corners[4];     // 6C; a pair of numbers for each corner
    UIRect   textureBounds;  // 8C
    UIColour colour;         // 9C
    void*    texture;        // B0
};
static_assert(offsetof(UI_image2, unk5C) == 0x5C, "UI_image2::unk5C offset");
static_assert(offsetof(UI_image2, corners) == 0x6C, "UI_image2::corners offset");
static_assert(offsetof(UI_image2, textureBounds) == 0x8C, "UI_image2::textureBounds offset");
static_assert(offsetof(UI_image2, texture) == 0xB0, "UI_image2::texture offset");
static_assert(sizeof(UI_image2) == 0xB8, "UI_image2 size");

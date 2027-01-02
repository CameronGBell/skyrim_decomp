// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image2: EXE_RTTI
// UI_element2, UIRect, UIPoint: from UI_element2.h and UI_element.h, labelled there
// UIColour, red, green, blue, alpha, kImageKind, evenEdges, sliced, unk5C, edges, textureBounds, colour, picture, DrawTinted, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_element2.h"

struct UIPicture;

struct UIColour
{
    float alpha;  // 00
    float red;    // 04
    float green;  // 08
    float blue;   // 0C
};

// A picture in a dialog.
class UI_image2 : public UI_element2
{
public:
    static constexpr std::int32_t kImageKind = 6;

    UI_image2();  // compared: 0x160a6e0

    void DrawTinted(void* a_context);  // compared: 0x160a0f0

    bool     evenEdges;      // 58
    bool     sliced;         // 59
    UIRect   unk5C;          // 5C
    UIPoint  edges[4];       // 6C; for the left, top, right and bottom edge its size on the screen and its part of the picture
    UIRect   textureBounds;  // 8C
    UIColour colour;         // 9C
    UIPicture* picture;      // B0
};
static_assert(offsetof(UI_image2, unk5C) == 0x5C, "UI_image2::unk5C offset");
static_assert(offsetof(UI_image2, edges) == 0x6C, "UI_image2::edges offset");
static_assert(offsetof(UI_image2, textureBounds) == 0x8C, "UI_image2::textureBounds offset");
static_assert(offsetof(UI_image2, picture) == 0xB0, "UI_image2::picture offset");
static_assert(sizeof(UI_image2) == 0xB8, "UI_image2 size");

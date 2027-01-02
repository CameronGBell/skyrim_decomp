// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image: EXE_RTTI
// UIPicture: from UIPicture.h, labelled there
// kEmptySize, Draw, HitTest, MoveCentre, SetPicture, a_picture, picture, SetBounds, evenEdges, sliced, unk5C, edges, unk8C, SetEdgeSize, a_size, SetEdgeParts, a_left, a_top, a_right, a_bottom, alpha, red, green, blue, unkAC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UIPicture.h"
#include "UI_element.h"

// An element that shows a picture. Some members are known only by their place.
class UI_image : public UI_element
{
public:
    // The size an image has while it shows nothing.
    static constexpr float kEmptySize = 50.0f;

    virtual ~UI_image();                                         // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);               // 07

    // Shows another picture and takes its size.
    void SetPicture(UIPicture* a_picture)
    {
        picture = a_picture;
        float width = kEmptySize;
        float height = kEmptySize;
        if (a_picture) {
            height = a_picture->height;
            width = a_picture->width;
        }
        SetBounds(UIRect(0.0f, 0.0f, width, height));
    }

    // Gives all four edges one size on the screen.
    void SetEdgeSize(float a_size)
    {
        edges[0].x = a_size;
        edges[1].x = a_size;
        edges[2].x = a_size;
        edges[3].x = a_size;
    }

    // Sets how much of the picture each edge shows.
    void SetEdgeParts(float a_left, float a_top, float a_right, float a_bottom)
    {
        edges[0].y = a_left;
        edges[1].y = a_top;
        edges[2].y = a_right;
        edges[3].y = a_bottom;
    }

    bool         evenEdges;    // 58
    bool         sliced;       // 59
    UIRect       unk5C;        // 5C
    UIPoint      edges[4];     // 6C; for the left, top, right and bottom edge its size on the screen and its part of the picture
    UIRect       unk8C;        // 8C
    float        alpha;        // 9C
    float        red;          // A0
    float        green;        // A4
    float        blue;         // A8
    std::uint8_t unkAC[0x04];  // AC
    UIPicture*   picture;      // B0
};
static_assert(offsetof(UI_image, edges) == 0x6C, "UI_image::edges");
static_assert(offsetof(UI_image, alpha) == 0x9C, "UI_image::alpha");
static_assert(offsetof(UI_image, picture) == 0xB0, "UI_image::picture");

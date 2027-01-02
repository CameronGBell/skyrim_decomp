// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageScroller: EXE_RTTI
// ScrollerPicture, large, kMostWithoutArrows, Draw, HitTest, SetFocus, a_focus, MoveTo, a_index, Previous, previous, shown, index, Next, next, last, pictures, Picture, step, scroll, unk94, focused, isLarge, back, showBack, on, showOn, kMarkTime, kMarkStart, SetMarked, a_marked, strength, unk60, mark, marked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ArrowScroller.h"
#include "HostValue.h"

// One picture of the row and the element that shows it in full size. The image names no such class.
class ScrollerPicture : public UI_element
{
public:
    // How long the mark of the present picture takes to come or go, and the value both ways start from.
    static constexpr float kMarkTime = 0.15f;
    static constexpr float kMarkStart = 0.25f;

    // Marks the picture as the present one, or takes the mark away.
    void SetMarked(bool a_marked)
    {
        marked = a_marked;
        const float strength = a_marked ? 1.0f : 0.0f;
        if (mark.to != strength) {
            mark.Start(kMarkStart, strength, kMarkTime, UIAnimation::kEase_1);
        }
    }

    UI_element*   large;   // 58
    std::uint64_t unk60;   // 60
    UIAnimation   mark;    // 68
    bool          marked;  // 84
};
static_assert(offsetof(ScrollerPicture, mark) == 0x68, "ScrollerPicture::mark");

// The row of pictures on the details page.
class ImageScroller : public UI_element
{
public:
    // More pictures than this need the arrows.
    static constexpr std::uint32_t kMostWithoutArrows = 5;

    virtual ~ImageScroller();                                    // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void SetFocus(bool a_focus);        // compared: 0x15c5000
    void MoveTo(std::int32_t a_index);  // compared: 0x15c51c0

    // Shows the picture before the present one.
    void Previous()
    {
        const std::int32_t previous = shown - 1;
        const std::int32_t index = previous > 0 ? previous : 0;
        if (index != shown) {
            MoveTo(index);
        }
    }

    // Shows the picture after the present one.
    void Next()
    {
        const std::int32_t next = shown + 1;
        const std::int32_t last = pictures.size - 1;
        const std::int32_t index = next < last ? next : last;
        if (index != shown) {
            MoveTo(index);
        }
    }

    ScrollerPicture* Picture(std::uint32_t a_index) const
    {
        return static_cast<ScrollerPicture* const*>(pictures.data)[a_index];
    }

    BSTArray<ScrollerPicture*> pictures;  // 58
    float                 step;         // 70
    UIAnimation           scroll;       // 74
    std::int32_t          shown;        // 90
    std::uint8_t          unk94[0x08];  // 94
    bool                  focused;      // 9C
    bool                  isLarge;      // 9D
    ArrowScroller*        back;         // A0
    bool                  showBack;     // A8
    ArrowScroller*        on;           // B0
    bool                  showOn;       // B8
};
static_assert(offsetof(ImageScroller, shown) == 0x90, "ImageScroller::shown");
static_assert(offsetof(ImageScroller, isLarge) == 0x9D, "ImageScroller::isLarge");
static_assert(offsetof(ImageScroller, back) == 0xA0, "ImageScroller::back");

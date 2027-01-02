// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c5000 ImageScroller::SetFocus
// 0x15c51c0 ImageScroller::MoveTo
// CI hash: 0x15c5000 ?SetFocus@ImageScroller@@QEAAX_N@Z
// CI hash: 0x15c51c0 ?MoveTo@ImageScroller@@QEAAXH@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "ImageScroller_15c5000.h"

namespace
{
    // How long the row takes to scroll.
    constexpr float kScrollTime = 0.25f;
    // A picture that would start left of the first number or right of the second one is brought into view.
    constexpr float kLeftLimit = -300.0f;
    constexpr float kRightLimit = 3250.0f;
    // How many pictures stand to the left of one that was brought in from the right, and the part of a step the row keeps free there.
    constexpr std::int32_t kBeforeLast = 4;
    constexpr float        kMargin = 0.45f;
    // The arrows are needed once the first picture is left of the first number, or the last one right of the second.
    constexpr float kBackNeeded = -380.0f;
    constexpr float kOnNeeded = 3550.0f;
}

// Gives the row the focus or takes it away: the arrows get stronger or fainter, and the present picture is marked or none is.
void ImageScroller::SetFocus(bool a_focus)
{
    if (a_focus && !focused) {
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
    }
    focused = a_focus;
    on->Highlight(focused);
    back->Highlight(focused);
    if (a_focus && pictures.size > 0) {
        Picture(shown)->SetMarked(true);
    } else {
        for (std::uint32_t i = 0; i < pictures.size; ++i) {
            Picture(i)->SetMarked(false);
        }
    }
}

// Makes another picture the present one and scrolls the row when it is out of view.
void ImageScroller::MoveTo(std::int32_t a_index)
{
    if (a_index != shown && pictures.size > 0) {
        Picture(shown)->SetMarked(false);
        shown = a_index;
        Picture(a_index)->SetMarked(true);
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);

        const float offset = shown * step;
        const float left = offset + scroll.to;
        if (left <= kLeftLimit) {
            scroll.Start(-offset, kScrollTime, UIAnimation::kEase_1);
        }
        if (left >= kRightLimit) {
            scroll.Start((kMargin - (shown - kBeforeLast)) * step, kScrollTime, UIAnimation::kEase_1);
        }

        const std::int32_t last = pictures.size - 1;
        if (isLarge) {
            showBack = shown != 0;
            showOn = shown != last;
        } else {
            showBack = scroll.to < kBackNeeded;
            showOn = last * step + scroll.to > kOnNeeded;
        }
    }
}

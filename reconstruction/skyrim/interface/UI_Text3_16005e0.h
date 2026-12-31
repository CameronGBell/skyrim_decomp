// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x15e87e0 (reconstruction/skyrim/interface/UI_Text3_15e87e0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// UI_Text3: GUESS(low); name inherited from the matched twin at 0x15e87e0, no RTTI evidence for this address
// UI_Text3::HitTest16005e0, UI_Text3Point, UI_Text3HitResult, UI_Text3Frame, x, y, element, unknown08, hitValue: GUESS(low)
// UI_Text3Frame::left, top, right, bottom, parent, unknown00, unknown1c, unknown38, UI_Text3::frame: GUESS(low)
// Class names and folder are inherited from the matched twin at 0x15e87e0 only; they are not established for this address.
#pragma once

#include <cstddef>
#include <cstdint>
#include "UI_Text3Frame_15e87e0.h"

class UI_Text3
{
public:
    // Converts a_point into this element's space through its parents and reports a hit inside its bounds.
    bool HitTest16005e0(const UI_Text3Point& a_point, UI_Text3HitResult* a_result);

    UI_Text3Frame frame;             // 00
    std::uint8_t  unknown38[0x18];   // 38
    std::uint32_t hitValue;          // 50
};
static_assert(offsetof(UI_Text3, hitValue) == 0x50, "UI_Text3::hitValue offset");

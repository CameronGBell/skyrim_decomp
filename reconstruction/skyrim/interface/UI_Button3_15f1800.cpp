// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x15f1800 UI_Button3::SetBounds
// Adapted bodies: none
#include "UI_Button3_15f1800.h"

// Fits the label inside the button with its left inset and equal top and bottom margins.
void UI_Button3::SetBounds(const UIRect& a_bounds)
{
    UI_element::SetBounds(a_bounds);

    const UIPoint corner(labelLeft, labelTop);
    const UIPoint extent(a_bounds.Width(), a_bounds.Height() - corner.y);
    if (label) {
        label->SetBounds(UIRect(corner.x, corner.y, extent.x, extent.y));
    }
}

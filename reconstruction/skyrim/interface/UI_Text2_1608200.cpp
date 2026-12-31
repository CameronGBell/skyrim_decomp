// Source exposure: mixed (community headers; names from momusdigital/f4_decomp@ac7151ed (CC0-1.0) through the text parameters; the pinned image listing).
// Code origin: written from the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1608200 UI_Text2::Function1608200
// Adapted bodies: none in this file; UIShapeRef::operator=, which the function uses, stands in UI_Text.h and is credited there (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
#include "UI_Text2_1608200.h"

// Translate both edges by each enclosing element's origin.
inline void ToScreen(GRect& a_rect, const UI_element* a_parent)
{
    float left = a_rect.x1;
    float top = a_rect.y1;
    float right = a_rect.x2;
    float bottom = a_rect.y2;
    for (const UI_element* above = a_parent; above; above = above->parent) {
        left += above->bounds.left;
        right += above->bounds.left;
        top += above->bounds.top;
        bottom += above->bounds.top;
    }
    a_rect = { left, top, right, bottom };
}

// Rebuilds the displayed label in screen coordinates and attaches the new shape to its holder.
void UI_Text2::Function1608200()
{
    if (!label.empty()) {
        GRect screen{ bounds.left, bounds.top, bounds.right, bounds.bottom };
        ToScreen(screen, parent);

        const char* shown;
        if (useAltLabel) {
            shown = altLabel.c_str();
        } else {
            shown = label.c_str();
        }

        shape = g_textManager369ade0->CreateText(shown, screen, &style);
        if (shape.shape) {
            static_cast<DrawText*>(shape.shape)->AttachTo(&holderD0);
        }
    }
}

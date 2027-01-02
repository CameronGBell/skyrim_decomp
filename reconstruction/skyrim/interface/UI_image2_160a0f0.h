// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15d3280, a_context: GUESS(low); as in the merged UI_Text3_15e8990.h
// Function15d3220: from unmapped/support/FreeFunction_15d3220.h, labelled there
// ScreenBounds, a_element, screen, above: GUESS(low)
#pragma once

#include "../../unmapped/support/Cxformd6dcf0.h"
#include "../../unmapped/support/FreeFunction_15d3220.h"
#include "../../unmapped/support/UI_image2_160a6e0.h"
#include "UIPicture.h"

void Function15d3280(void* a_context);  // callee at 0x15d3280

// The rectangle of an element on the screen: its own, moved by the corners of all elements above it.
inline UIRect ScreenBounds(const UI_element* a_element)
{
    UIRect screen(a_element->bounds.left, a_element->bounds.top, a_element->bounds.right, a_element->bounds.bottom);
    for (const UI_element* above = a_element->parent; above; above = above->parent) {
        screen.left += above->bounds.left;
        screen.right += above->bounds.left;
        screen.top += above->bounds.top;
        screen.bottom += above->bounds.top;
    }
    return screen;
}

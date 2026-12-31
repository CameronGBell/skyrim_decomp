// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x160a6e0 UI_image2::UI_image2
// Adapted bodies: none
#include "UI_image2_160a6e0.h"

// Starts without a texture: all of the texture, in white, over the whole screen.
UI_image2::UI_image2()
{
    kind = kImageKind;
    texture = nullptr;
    drawn = true;
    unk59 = false;
    unk5C.Set(0.0f, 0.0f, 1.0f, 1.0f);
    corners[1].y = 0.1f;
    corners[1].x = 100.0f;
    corners[0].y = 0.1f;
    corners[0].x = 100.0f;
    corners[3].y = 0.1f;
    corners[3].x = 100.0f;
    corners[2].y = 0.1f;
    corners[2].x = 100.0f;
    colour.red = 1.0f;
    colour.green = 1.0f;
    colour.blue = 1.0f;
    colour.alpha = 1.0f;
    textureBounds.Set(0.0f, 0.0f, 1.0f, 1.0f);
}

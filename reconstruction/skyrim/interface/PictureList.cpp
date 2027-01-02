// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d38f0 PictureList::Draw
// CI hash: 0x15d38f0 ?Draw@PictureList@@SAXAEBUUIRect@@PEAUUIPicture@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// quad, white, texture: GUESS(low)
#include "PictureList.h"

// Draws the whole picture, without a change of its colours, in a rectangle of the screen.
void PictureList::Draw(const UIRect& a_bounds, UIPicture* a_picture)
{
    if (g_drawState369acb0 != kDrawState_Pictures) {
        PrepareRenderer15d3460();
    }
    if (a_picture) {
        BitmapQuad15d3110 quad;
        quad.coords.Set(a_bounds.left, a_bounds.top, a_bounds.right, a_bounds.bottom);
        quad.textureCoords = Rect15d3110(0.0f, 0.0f, 1.0f, 1.0f);
        const Color15d3110& white = Color15d3110(0xFF, 0xFF, 0xFF, 0xFF);
        quad.color = white;
        const UITextureRef texture(a_picture->texture);
        g_renderer369ae18->DrawBitmaps(&quad, 1, 0, 1, texture.texture, g_identity20cce50, nullptr);
    }
}

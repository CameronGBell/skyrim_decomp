// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x160e5f0 Part160e910::Draw
// CI hash: 0x160e5f0 ?Draw@Part160e910@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// DrawPicture, a_font, a_left, a_top, a_right, a_bottom, a_find, a_picture, bounds, half: GUESS(low)
#include "Part160e910_160e5f0.h"

namespace
{
    // Sets the style of the text, then looks a picture up and draws it between the four edges. It takes the search and not the
    // picture, because the search comes after the style.
    inline void DrawPicture(Font160e910* a_font, float a_left, float a_top, float a_right, float a_bottom, UIPicture* (*a_find)(std::int32_t), std::int32_t a_picture)
    {
        const UIRect bounds(a_left, a_top, a_right, a_bottom);
        Function15d3280(a_font);
        PictureList::Draw(bounds, a_find(a_picture));
    }
}

// Draws the elements of the part, and for a line or a list item the picture that belongs to it.
void Part160e910::Draw()
{
    if (kind == kPart_6) {
        DrawPicture(font, unk04 + 20.0f, (unk10 + unk08) * 0.5f - 1.5f, unk0C - 20.0f, (unk10 + unk08) * 0.5f + 1.5f, &PictureList::Find, kPicture_5);
        EndBatch();
        if (g_styleIndex369acb4 > 0) {
            --g_styleIndex369acb4;
        }
    }
    if (kind == kPart_2) {
        children[0]->Draw();
    } else if (kind == kPart_5) {
        const float half = static_cast<float>(textLength >> 1);
        DrawPicture(font, unk14 - half - 15.0f, unk18 + 20.0f, unk14 - 15.0f, unk18 + 20.0f + half, &PictureList::FindSecond, kPicture_2);
        children[1]->Draw();
        Function15d3220();
    } else if (kind == kPart_4) {
        children[0]->Draw();
        children[1]->Draw();
    } else if (kind == kPart_0) {
        children[0]->Draw();
    }
}

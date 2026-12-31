// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd47580 GFxPlaceObject_d47580::Execute
// CI hash: 0xd47580 ?Execute@GFxPlaceObject_d47580@@QEAAXPEAUGFxSprite_d47580@@@Z
#include "GFxPlaceObject_d47580.h"

// Unpacks placement info, inserts the display object into the sprite, and frees temporary buffer memory.
void GFxPlaceObject_d47580::Execute(GFxSprite_d47580* a_sprite)
{
    PlaceInfo_d47580 info;
    Unpack(&info);

    TimelineHost_d47580* host = a_sprite->GetTimelineHost();
    a_sprite->AddDisplayObject(&info, &host->unkF0->unk10, nullptr, nullptr, -1, 4, nullptr, nullptr);
    g_globalHeap_d47580->Free(info.buffer.allocPtr);
}

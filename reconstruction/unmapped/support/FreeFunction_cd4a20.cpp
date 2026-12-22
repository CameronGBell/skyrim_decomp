// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcd4a20 Functioncd4a20
// Adapted bodies: none
#include "FreeFunction_cd4a20.h"

// Invokes Slot58 on item00 if present and notifies Functionccbd30 via Functioncca610.
void Functioncd4a20(Holder_cd4a20* a_holder, std::uint16_t a_index)
{
    Item_cd4a20* item = a_holder->item00;
    if (item)
    {
        item->Slot58(0);
        Functionccbd30(Functioncca610(), a_holder->item00, a_index, 0);
    }
}

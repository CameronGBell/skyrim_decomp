// Source exposure: mixed (sibling list declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x181c40 ItemOwner_181c40::ItemOwner_181c40
// Adapted bodies: none
#include "FreeFunction_181c40.h"

// Starts the owner with an empty item list whose first node lives on the game heap, then puts the item in front when there is one.
ItemOwner_181c40::ItemOwner_181c40(Item_181c40* a_item)
{
    list10 = CreateList_181c40();
    list10->AddHead(a_item);
}

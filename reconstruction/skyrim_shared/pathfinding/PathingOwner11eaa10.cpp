// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11eaa10 PathingOwner11eaa10::GetItem
// CI hash: 0x11eaa10 ?GetItem@PathingOwner11eaa10@@QEBA_NAEAV?$BSTSmartPointer@VPathingItem@@@@@Z
// Adapted bodies: none
#include "PathingOwner11eaa10.h"

// Hands out the held object with a reference of its own; tells whether there is one.
bool PathingOwner11eaa10::GetItem(BSTSmartPointer<PathingItem>& a_out) const
{
    a_out = GetItem();
    return a_out.get() != nullptr;
}

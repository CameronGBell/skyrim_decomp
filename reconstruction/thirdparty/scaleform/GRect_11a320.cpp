// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11a320 GRect<float>::SetCenter
// Adapted bodies: none.
#include "GRect_11a320.h"

// Moves the rectangle so that the point becomes its middle; its size stays.
void GRect<float>::SetCenter(const GPoint<float>& a_center)
{
    const GPoint<float> center = Center();
    Offset(a_center.x - center.x, a_center.y - center.y);
}

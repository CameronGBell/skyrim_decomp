// Source exposure: mixed (pinned image and the shared hkpCharacterProxy_b9f720.h array helpers, including sibling code and community declarations).
// Code origin: original reconstruction using shared array headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x111aff0 Obj111aff0::Function111aff0
// Adapted bodies: none in this unit. Shared array helpers are credited in hkpCharacterProxy_b9f720.h.
// CI hash: 0x111aff0 ?Function111aff0@Obj111aff0@@QEAAXAEAV?$hkArrayBase@UPoint111aff0@@@@@Z
#include "Obj111aff0.h"

// Keep referenced points, remap the links and clear the temporary markers.
void Obj111aff0::Function111aff0(hkArrayBase<Point111aff0>& points)
{
    for (int i = 0; i < links._size; ++i) {
        points[links[i].index].position.m128_f32[3] = 2.0f;
    }
    {
        hkLocalArray<int> remap(points._size);
        int used = 0;
        for (int i = 0; i < points._size; ++i) {
            if (points[i].position.m128_f32[3] == 2.0f) {
                points[used].position = points[i].position;
                remap[i] = used++;
            } else {
                remap[i] = -1;
            }
        }
        Resize(points, used);
        for (int i = 0; i < links._size; ++i) {
            links[i].index = static_cast<unsigned short>(remap[links[i].index]);
        }
    }
    for (int i = 0; i < links._size; ++i) {
        points[links[i].index].position.m128_f32[3] = 0.0f;
    }
}

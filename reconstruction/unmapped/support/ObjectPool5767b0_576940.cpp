// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x576940 ObjectPool5767b0::Clear576940
// CI hash: 0x576940 ?Clear576940@ObjectPool5767b0@@QEAAXXZ
// Adapted bodies: none
#include "ObjectPool5767b0_576940.h"

// Hands every object to Function576470 with the context and deletes them, then deletes the entries of both arrays.
void ObjectPool5767b0::Clear576940()
{
    if (objects) {
        g_value32049d0 = 0;
        for (std::uint32_t i = 0; i < capacity; ++i) {
            // The context stays untyped in the class: the merged 0x576840 takes it that way.
            Function576470(&objects[i].texture, static_cast<const Value_576470*>(context));
        }
        delete[] objects;
        objects = nullptr;
        context = nullptr;
    }
    for (Entry_576bc0* entry : array20) {
        delete entry;
    }
    array20.Clear();
    for (Entry_576bc0* entry : array40) {
        delete entry;
    }
    array40.Clear();
}

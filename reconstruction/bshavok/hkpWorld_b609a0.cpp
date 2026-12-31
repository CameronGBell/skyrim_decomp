// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb609a0 hkpWorld::MarkIslands
// CI hash: 0xb609a0 ?MarkIslands@hkpWorld@@QEAAXXZ
// Adapted bodies: none
#include "hkpWorld_b609a0.h"

// Marks the entities of every island.
void hkpWorld::MarkIslands()
{
    for (std::int32_t i = activeIslands._size - 1; i >= 0; i--) {
        activeIslands._data[i]->MarkAllEntities();
    }
    for (std::int32_t i = inactiveIslands._size - 1; i >= 0; i--) {
        inactiveIslands._data[i]->MarkAllEntities();
    }
    fixedIsland->MarkAllEntities();
}

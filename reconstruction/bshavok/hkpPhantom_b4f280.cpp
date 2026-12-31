// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4f280 hkpPhantom::FireCollidableAdded
// CI hash: 0xb4f280 ?FireCollidableAdded@hkpPhantom@@QEAAHPEBVhkpCollidable@@@Z
// Adapted bodies: none
#include "hkpPhantom_b4f280.h"

// Asks the listeners, from the last one to the first. The result is their answer; 0 accepts.
std::int32_t hkpPhantom::FireCollidableAdded(const hkpCollidable* a_collidable)
{
    CollidableAddedEvent event;
    event.collidable = a_collidable;
    event.phantom = this;
    event.acceptance = 0;
    for (std::int32_t i = overlapListeners._size - 1; i >= 0; i--) {
        if (overlapListeners._data[i]) {
            overlapListeners._data[i]->CollidableAdded(event);
        }
    }
    return event.acceptance;
}

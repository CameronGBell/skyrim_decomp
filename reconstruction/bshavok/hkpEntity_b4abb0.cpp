// Source exposure: mixed (the pinned image listing; through ExtendedListeners_b4abb0.h, hkSmallArray_b4abb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4abb0 hkpEntity::AddEntityListener
// CI hash: 0xb4abb0 ?AddEntityListener@hkpEntity@@QEAAXPEAVhkpEntityListener@@@Z
// Adapted bodies: none
#include "hkpEntity_b4abb0.h"

// Lists the listener; it hears of this body from now on.
void hkpEntity::AddEntityListener(hkpEntityListener* a_listener)
{
    if (!extendedListeners) {
        extendedListeners = new ExtendedListeners;
    }
    hkSmallArray<hkpEntityListener*>& places = extendedListeners->entityListeners;
    const std::int32_t place = places.IndexOf(nullptr);
    if (place >= 0) {
        places._data[place] = a_listener;
    } else {
        places.PushBack(a_listener);
    }
}

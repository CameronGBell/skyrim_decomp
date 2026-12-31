// Source exposure: mixed (the pinned image listing; through ExtendedListeners_b4abb0.h, hkSmallArray_b4abb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4ad60 hkpEntity::AddEntityActivationListener
// CI hash: 0xb4ad60 ?AddEntityActivationListener@hkpEntity@@QEAAXPEAVhkpEntityActivationListener@@@Z
// Adapted bodies: none
#include "hkpEntity_b4ad60.h"

// Lists the listener; it hears when this body starts or stops moving.
void hkpEntity::AddEntityActivationListener(hkpEntityActivationListener* a_listener)
{
    if (!extendedListeners) {
        extendedListeners = new ExtendedListeners;
    }
    hkSmallArray<hkpEntityActivationListener*>& places = extendedListeners->activationListeners;
    const std::int32_t place = places.IndexOf(nullptr);
    if (place >= 0) {
        places._data[place] = a_listener;
    } else {
        places.PushBack(a_listener);
    }
}

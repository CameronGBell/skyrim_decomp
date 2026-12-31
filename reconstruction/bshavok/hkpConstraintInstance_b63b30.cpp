// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkSmallArray_b4abb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb63b30 hkpConstraintInstance::AddConstraintListener
// CI hash: 0xb63b30 ?AddConstraintListener@hkpConstraintInstance@@QEAAXPEAVhkpConstraintListener@@@Z
// Adapted bodies: none
#include "hkpConstraintInstance_b63b30.h"

// Lists the listener; it hears of this constraint from now on.
void hkpConstraintInstance::AddConstraintListener(hkpConstraintListener* a_listener)
{
    hkSmallArray<hkpConstraintListener*>& places = listeners;
    const std::int32_t place = places.IndexOf(nullptr);
    if (place >= 0) {
        places._data[place] = a_listener;
    } else {
        places.PushBack(a_listener);
    }
}

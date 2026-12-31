// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x3fd370.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fd370 hkpEntityListener::EntitySetMotionTypeCallback
// CI hash: 0x3fd370 ?EntitySetMotionTypeCallback@hkpEntityListener@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none
#include "hkpEntityListener_3fd370.h"

// Updates an active entity whose new motion type is none of the three listed.
void hkpEntityListener::EntitySetMotionTypeCallback(hkpEntity* a_entity)
{
    if (!a_entity)
    {
        return;
    }
    if (!a_entity->isActive())
    {
        return;
    }
    switch (a_entity->motionType)
    {
    case 4:
    case 5:
    case 7:
        break;
    default:
        a_entity->UpdateMotionState(true);
        break;
    }
}

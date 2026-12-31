// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7ea80 hkpReportContactMgr::Functionb7ea80
// CI hash: 0xb7ea80 ?Functionb7ea80@hkpReportContactMgr@@QEAAXAEAUToiEvent@@M@Z
// Adapted bodies: none
#include "hkpReportContactMgr_b7ea80.h"

// Tells the world and then the listeners of both bodies about the contact point.
void hkpReportContactMgr::Functionb7ea80(ToiEvent& a_event, float a_rotateNormal)
{
    hkpContactPointEvent event;
    event.source = 2;
    event.bodies[0] = a_event.bodies[0];
    event.contactMgr = a_event.contactMgr;
    event.bodies[1] = a_event.bodies[1];
    event.type = 0;
    event.contactPoint = &a_event.contactPoint;
    event.contactPointProperties = &a_event.properties;
    event.unk38 = false;
    event.unk39 = false;
    event.unk3A = false;
    event.separatingVelocity = &a_event.separatingVelocity;
    event.rotateNormal = &a_rotateNormal;
    event.shapeKeys = a_event.shapeKeys;
    event.unk58 = nullptr;
    event.unk60 = nullptr;
    FireWorldContactPoint(a_event.bodies[0]->world, event);
    event.source = 0;
    if (a_event.bodies[0]->numContactListeners) {
        FireContactPoint(a_event.bodies[0], event);
    }
    event.source = 1;
    if (a_event.bodies[1]->numContactListeners) {
        FireContactPoint(a_event.bodies[1], event);
    }
}

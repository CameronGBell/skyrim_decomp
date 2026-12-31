// Source exposure: mixed (community declarations and matrix product body; F4 sibling and 2013 map names; the image's run-time type information; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x11d6320 ActorState::GetCombinedHeading
// CI hash: 0x11d6320 ?GetCombinedHeading@ActorState@@QEAAMXZ
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp)
#include "ActorState_11d6320.h"

// The turn about the vertical axis of the state's two rotations combined.
float ActorState::GetCombinedHeading()
{
    NiPoint3 firstAngles = g_zeroPoint331c458;
    GetFirstAngles(firstAngles);

    // Without a pitch in the first rotation the two headings simply add up.
    if (firstAngles.x == 0.0f) {
        NiPoint3 secondAngles = g_zeroPoint331c458;
        GetSecondAngles(secondAngles);
        return firstAngles.z + secondAngles.z;
    } else {
        NiPoint3 combinedAngles(0.0f, 0.0f, 0.0f);
        GetCombinedAngles(combinedAngles);
        return combinedAngles.z;
    }
}

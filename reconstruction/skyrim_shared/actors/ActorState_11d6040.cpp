// Source exposure: mixed (community declarations and matrix product body; F4 sibling and 2013 map names; the image's run-time type information; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d6040 ActorState::Function11d6040
// CI hash: 0x11d6040 ?Function11d6040@ActorState@@QEAAXAEAUNiPoint3@@@Z
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp)
#include "ActorState_11d6040.h"

// Combine the two rotations of the state and return the result as angles.
void ActorState::Function11d6040(NiPoint3& a_angles)
{
    NiPoint3 firstAngles = g_zeroPoint331c458;
    GetFirstAngles(firstAngles);
    NiPoint3 secondAngles = g_zeroPoint331c458;
    GetSecondAngles(secondAngles);

    NiMatrix3 first;
    first.FromEulerAnglesZXY(firstAngles.z, firstAngles.x, firstAngles.y);
    NiMatrix3 second;
    second.FromEulerAnglesZXY(secondAngles.z, secondAngles.x, secondAngles.y);

    NiMatrix3 combined;
    combined = first * second;
    combined.ToEulerAnglesZXY(a_angles.z, a_angles.x, a_angles.y);
}

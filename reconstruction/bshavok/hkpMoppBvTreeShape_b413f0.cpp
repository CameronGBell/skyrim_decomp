// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb413f0 hkpMoppBvTreeShape::CastRay
// CI hash: 0xb413f0 ?CastRay@hkpMoppBvTreeShape@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// Adapted bodies: none.
#include "hkpMoppBvTreeShape_b413f0.h"

// Casts a ray against the children that the tree finds and keeps the nearest hit.
hkBool hkpMoppBvTreeShape::CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerMopp);
    a_output.ChangeLevel(1);
    std::uint8_t buffer[sizeof(MoppCodeData) + 0x10];
    const MoppCodeData* code = BuildCode(buffer, *this);
    hkpMoppRayMachine machine;
    const hkBool hit = machine.QueryRay(container.child, code, a_input, a_output);
    a_output.ChangeLevel(-1);
    if (hit) {
        a_output.SetKey(0);
    }
    hkMonitorStream::GetInstance().AddTimerEvent(g_timerEnd);
    return hit;
}

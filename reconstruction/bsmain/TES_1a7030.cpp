// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x1a7030 TES::Pick
// CI hash: 0x1a7030 ?Pick@TES@@QEAAPEAVNiAVObject@@AEAUbhkPickData@@@Z
// Adapted bodies: GetReal and ToNiPoint3 from bshavok/bhkCharRigidBodyController_1099c20.h (MIT).
#include "TES_1a7030.h"

// Casts the ray of the pick data through the loaded objects and returns the first object it hits, or null.
// A ray with a length sets the end of the cast first.
NiAVObject* TES::Pick(bhkPickData& a_pickData)
{
    const hkVector4 from = a_pickData.rayInput.from;
    const NiPoint3  start = ToNiPoint3(from, kHavokToGame);
    const hkVector4 ray = a_pickData.ray;
    if (!IsNear3(ray, g_zeroVector19ba670)) {
        // adds all four lanes at once
        a_pickData.rayInput.to.quad = _mm_add_ps(ray.quad, from.quad);
    }
    const hkVector4 to = a_pickData.rayInput.to;
    const NiPoint3  end = ToNiPoint3(to, kHavokToGame);
    const NiPoint3  direction(end.x - start.x, end.y - start.y, end.z - start.z);

    NiPick pick(0, kPickResultsGrowBy);
    pick.root = objRoot;
    pick.observeAppCullFlag = true;
    NiAVObject* hit = nullptr;
    if (pick.PickObjects(start, direction, false)) {
        hit = pick.pickResults._data[0]->object;
    }
    return hit;
}

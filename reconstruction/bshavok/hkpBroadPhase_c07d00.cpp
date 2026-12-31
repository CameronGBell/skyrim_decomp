// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through hkReferencedObject_af3a50.h, the sources named there; through hkpMoppCodeBuffer_112b0e0.h, the freeing of a block).
// Code origin: original reconstruction from the pinned image listing; the two bufFree functions follow the merged bshavok/hkpMoppCodeBuffer_112b0e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc07d00 hkp3AxisSweep::~hkp3AxisSweep
// CI hash: 0xc07d00 ??1hkp3AxisSweep@@UEAA@XZ
// 0xbac5c0 vector destructor iterator
// CI hash: 0xbac5c0 ??_I@YAXPEAX_K1P6AX0@Z@Z
// i: GUESS(low)
// Adapted bodies: both bufFree functions follow hkpMoppCodeBuffer_112b0e0.h, named above.
#include "hkpBroadPhase_c07d00.h"

// Destroys the markers and gives their block back; the arrays of the nodes and the axes free themselves.
hkp3AxisSweep::~hkp3AxisSweep()
{
    for (std::int32_t i = 0; i < numMarkers; i++) {
        markers[i].~hkpBpMarker();
    }
    hkMemUtil::bufFree(markers);
}

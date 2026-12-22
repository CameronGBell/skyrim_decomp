// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// 0x11fdea0 Obj11fdea0::Function11fdea0
// CI hash: 0x11fdea0 ?Function11fdea0@Obj11fdea0@@QEAA_NPEAVScoredPointSource11fdea0@@AEAUNiPoint3@@@Z
// Adapted bodies: none.
#include "Obj11fdea0.h"

// Keeps the point of the highest score seen.
bool Obj11fdea0::Function11fdea0(ScoredPointSource11fdea0* a_source, NiPoint3& a_point)
{
    ScoredPoint11fdea0 item;
    if (a_source->GetFirst(item)) {
        float best = item.score;
        a_point.x = item.point.x;
        a_point.y = item.point.y;
        a_point.z = item.point.z;
        while (a_source->GetNext(item)) {
            if (item.score > best) {
                best = item.score;
                a_point.x = item.point.x;
                a_point.y = item.point.y;
                a_point.z = item.point.z;
            }
        }
        return best > 0.0f;
    }
    return false;
}

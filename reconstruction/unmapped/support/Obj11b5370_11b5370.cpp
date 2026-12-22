// Source exposure: mixed (the pinned image listing; community headers through BSPathingLocation_11b66b0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x11b5370 Obj11b5370::Function11b5370
// 0x11b6510 Obj11b5370::Function11b6510
// CI hash: 0x11b5370 ?Function11b5370@Obj11b5370@@QEBAXMAEAUNiPoint3@@@Z
// CI hash: 0x11b6510 ?Function11b6510@Obj11b5370@@QEBAXMAEAUNiPoint3@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons match only under the fast floating-point recipe; the default adds unordered checks.
#include "Obj11b5370_11b5370.h"

// Write the rate of change of the curve at the given time.
void Obj11b5370::Function11b5370(float a_time, NiPoint3& a_result) const
{
    a_result = (unk0C * 2.0f + unk00 * (a_time * 3.0f)) * a_time + unk18;
    ApplySlope(a_result);
}

// Write the point of the curve at the given time.
void Obj11b5370::Function11b6510(float a_time, NiPoint3& a_result) const
{
    a_result = ((unk00 * a_time + unk0C) * a_time + unk18) * a_time;
    ApplySlope(a_result);
    a_result += unk24;
}

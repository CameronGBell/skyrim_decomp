// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1234250 MovementStateFollowPath::GetLocation
// CI hash: 0x1234250 ?GetLocation@MovementStateFollowPath@@UEAAXAEAVBSPathingLocation@@@Z
// 0x1233400 MovementStateTweener::GetLocation
// CI hash: 0x1233400 ?GetLocation@MovementStateTweener@@UEAAXAEAVBSPathingLocation@@@Z
// Adapted bodies: none
#include "MovementStateFollowPath_1234250.h"

// Starts from the location of the agent's source and gives it the point this state reports.
void MovementStateFollowPath::GetLocation(BSPathingLocation& a_location)
{
    source10->GetLocation(a_location);
    NiPoint3 point(0.0f, 0.0f, 0.0f);
    GetPoint(point);
    a_location.Function11b6bf0(point);
}

// Starts from the location of the agent's source and gives it the point this state reports.
void MovementStateTweener::GetLocation(BSPathingLocation& a_location)
{
    source10->GetLocation(a_location);
    NiPoint3 point(0.0f, 0.0f, 0.0f);
    GetPoint(point);
    a_location.Function11b6bf0(point);
}

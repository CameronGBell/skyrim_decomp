// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7ab480 MovementTweenerAgentNodeFollower::~MovementTweenerAgentNodeFollower
// CI hash: 0x7ab480 ??1MovementTweenerAgentNodeFollower@@UEAA@XZ
// Adapted bodies: none
#include "MovementTweenerAgentNodeFollower_7ab480.h"

// Signs off from the followed target, then lets go of the held object and destroys the bases.
MovementTweenerAgentNodeFollower::~MovementTweenerAgentNodeFollower()
{
    if (target) {
        target->Unregister(&g_followerKey);
        target = nullptr;
    }
}

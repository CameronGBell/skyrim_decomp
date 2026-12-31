// Source exposure: mixed (community headers; CrashLogger PDB names; existing reconstructed declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor_6722b0::UpdateCapsules6722b0: GUESS(low); moves the actor's body and calf capsules
// 0x6722b0 Actor_6722b0::UpdateCapsules6722b0
// CI hash: 0x6722b0 ?UpdateCapsules6722b0@Actor_6722b0@@QEAAXXZ
// Target: sse-steam-1-7-104, 693 bytes
// Adapted bodies: none
#include "Actor_6722b0.h"

// Moves the actor's body capsule and both calf capsules to the current pose.
void Actor_6722b0::UpdateCapsules6722b0()
{
    if (currentProcess && currentProcess->GetCapsuleOwner728e30()) {
        CapsuleOwner_6722b0* owner = currentProcess->GetCapsuleOwner728e30();
        const std::uint16_t body = currentProcess->GetCapsule728e70(kBody);
        if (body != kNoCapsule) {
            Point_6722b0 bottom;
            Point_6722b0 top;
            bottom = location;
            top = location;
            bottom.z += GetRadius();
            top.z += GetHeight685a30() - GetRadius();
            top.z += g_verticalCapsuleOffset20b6de8.GetFloat();
            g_capsuleSystem3211b68->SetPoints6023b0(owner, body, bottom, top);
        }
        if (Get3D1(false)) {
            const std::uint16_t leftCalf = currentProcess->GetCapsule728e70(kLeftCalf);
            if (leftCalf != kNoCapsule) {
                Point_6722b0 first;
                Point_6722b0 second;
                float radius;
                if (Get3D1(false)->GetBoneCapsule6bd990(FixedStrings_6722b0::GetLCalf(), first, second, radius)) {
                    g_capsuleSystem3211b68->SetPoints6023b0(owner, leftCalf, first, second);
                }
            }
            const std::uint16_t rightCalf = currentProcess->GetCapsule728e70(kRightCalf);
            if (rightCalf != kNoCapsule) {
                Point_6722b0 first;
                Point_6722b0 second;
                float radius;
                if (Get3D1(false)->GetBoneCapsule6bd990(FixedStrings_6722b0::GetRCalf(), first, second, radius)) {
                    g_capsuleSystem3211b68->SetPoints6023b0(owner, rightCalf, first, second);
                }
            }
        }
    }
}

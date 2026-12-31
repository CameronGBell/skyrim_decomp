// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7a80 hkbCharacter::ActivateGraph
// CI hash: 0xad7a80 ?ActivateGraph@hkbCharacter@@QEAAXPEBX@Z
// Adapted bodies: none
#include "hkbCharacter_ad7a80.h"

// Starts the behavior graph, if there is one and it is not running yet.
void hkbCharacter::ActivateGraph(const void* a_unk1)
{
    if (behaviorGraph && !behaviorGraph->isActive) {
        AllocatePose();
        hkbContext context(this, GetUnk138(), GetUnk130(), nullptr);
        behaviorGraph->Functionacedd0(context, a_unk1);
    }
}

// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies, with the merged smart pointer in place of its offset cast
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64bd90 ChainExplosion::ProcessTarget
// CI hash: 0x64bd90 ?ProcessTarget@ChainExplosion@@QEAA_NM@Z
// Adapted bodies: ChainExplosion::ProcessTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f2.cpp:92
#include "ChainExplosion_64bd90.h"

// While waiting, counts the timer down; otherwise looks for the next target and fires at it.
// True while the current target is still being worked on.
bool ChainExplosion::ProcessTarget(float afDelta)
{
    bool result = false;
    // A copy, so that the lookup leaves the member alone when the target is gone (the lookup on a
    // changeable handle would clear it).
    const ActorHandle handle = hCurrentTarget;
    ActorRefPtr target(handle);
    if (target) {
        if (!bWaiting) {
            // NOTE: original: the image writes the flag on this path although it is already clear, and the
            // compiler adds no store the source does not make; the Fallout 4 body has the same line.
            bWaiting = false;
            if (FindNextTarget()) {
                LaunchProjectile();
                result = true;
            }
        } else {
            fTimer -= afDelta;
            // The wait goes on only while time is left; a timer that is not a number ends it too.
            if (!(fTimer > 0.0f)) {
                bWaiting = false;
            } else {
                result = true;
            }
        }
    }
    return result;
}

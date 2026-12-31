// Near miss: 76.44% | control-flow
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations; the Fallout 4 PDB layout of the class).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x64b650 ChainExplosion::Update
#include "include/64b650/ChainExplosion_64b650.h"

// While the chain still has strength, either starts it on the first actor, or holds on the current
// actor until the wait runs out and then jumps to the next one. The explosion's own update runs
// unless the chain fired or is still waiting.
void ChainExplosion::Update(float a_delta)
{
    if (fEffectiveness > 0.0f) {
        if (age == 0.0f && hCurrentTarget.handle == g_invalidHandle219e55c) {
            if (Function64be80()) {
                Function64c1d0();
                return;
            }
        } else {
            if (hCurrentTarget.handle == g_invalidHandle219e55c) {
                Function64be80();
            }

            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> target(GetCurrentTarget());
            bool finished = true;
            if (target) {
                if (!bWaiting) {
                    finished = !JumpToNextTarget();
                } else {
                    fTimer -= a_delta;
                    if (fTimer > 0.0f) {
                        finished = false;
                    } else {
                        bWaiting = false;
                        finished = true;
                    }
                }
            }
            if (!finished) {
                return;
            }
        }
    }
    Function7e4750();
}

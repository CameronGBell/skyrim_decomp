// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x725ef0 AIProcess::Function725ef0
// Adapted bodies: none
#include "AIProcess_725ef0.h"

// Runs the timers of the actor's idle down. While the reset timer runs, the function finds out whether the actor moves or
// turns; if so, the timer goes on and the idle data are reset at its end.
void AIProcess::Function725ef0(Actor* a_actor, float a_delta)
{
    if (!high || !middleHigh) {
        return;
    }

    if (middleHigh->clearTimer > 0.0f) {
        middleHigh->clearTimer -= a_delta;
        if (middleHigh->clearTimer <= 0.0f) {
            middleHigh->clearTimer = 0.0f;
            middleHigh->cleared.Clear(true);
        }
    }

    if (middleHigh->held && !middleHigh->lists->pending && middleHigh->lists->pendingCount > 0) {
        middleHigh->held = nullptr;
    }

    if (middleHigh->resetTimer > 0.0f) {
        if (a_actor->Function6a6920()) {
            const bool fast = a_actor->Function6af0d0() >= kFastMovement;
            const bool turns = std::fabs(a_actor->DoGetRotationSpeed()) >= kSlowTurn;
            middleHigh->moves = middleHigh->moves || fast || turns;
        } else if (!middleHigh->moves) {
            static const BSFixedStringCI idleEvent(kIdleEvent1922920);
            if (a_actor->NotifyAnimationGraph(idleEvent)) {
                middleHigh->resetTimer = 0.0f;
            } else {
                middleHigh->moves = true;
            }
        }
        if (middleHigh->moves) {
            middleHigh->resetTimer -= a_delta;
            if (middleHigh->resetTimer <= 0.0f) {
                Reset703bf0();
            }
        }
    }

    if (a_actor->Function673d40()) {
        StopCurrentIdle(a_actor, true);
    }
}

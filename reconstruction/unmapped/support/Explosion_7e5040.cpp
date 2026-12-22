// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e5040 Explosion::Update
// Adapted bodies: none.
#include "Explosion_7e5040.h"

// Advances an active explosion timer, triggers detonation and light fadeout, and retires the explosion when expired.
void Explosion::Update(float a_delta)
{
    if (!ShouldUpdate()) {
        return;
    }

    if (elapsedA8 >= delayB0 && !ExplodeTestBit(flags144, 1u)) {
        TriggerExplosion();
    }
    ++triggerCount120;

    if (field60 != nullptr && lightF0 != nullptr) {
        float fade = 1.0f - (elapsedA8 + elapsedA8) / durationAC;
        if (!(fade < 1.0f)) {
            fade = 1.0f;
        }
        if (!(fade > 0.0f)) {
            fade = 0.0f;
        }
        lightF0->fade134 = fade;
    }

    if (!(durationAC >= elapsedA8)) {
        if (!ExplodeTestBit(flags10, 5u)) {
            if (IsExplodeAsyncThread()) {
                g_explodeTaskQueue->QueueRemove(this);
                SetDone(true);
            } else {
                FinishDirect();
                SetDone(true);
            }
        }
    } else {
        UpdateActive();
    }

    elapsedA8 += a_delta;
}

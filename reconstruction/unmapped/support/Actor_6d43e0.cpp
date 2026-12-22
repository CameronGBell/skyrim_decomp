// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d43e0 Actor::UpdateAlpha
// Adapted bodies: none.
#include "Actor_6d43e0.h"

// Apply an explicit alpha override or combine visibility with the process factors.
void Actor::UpdateAlpha()
{
    auto* data = &extra;
    if (data && data->GetOverride()) {
        dispatch->applyOverride(this, true, data->GetOverride()->alpha);
        return;
    }

    float visibility = 1.0f - values.dispatch->getValue(&values, 54) * 0.01f;
    if (!(visibility > 0.0f)) {
        visibility = 0.0f;
    }
    if (!(visibility < 1.0f)) {
        visibility = 1.0f;
    }

    float scale = 1.0f;
    float factor = 1.0f;
    float bias = 0.0f;
    if (!ActorAlphaMode()) {
        factor = process->GetFactor();
        if (factor > ActorAlphaThreshold) {
            bias = ActorAlphaBias;
            factor += ActorAlphaAdjustment;
        }
        scale = process->GetScale();
    }
    dispatch->setAlpha(this, scale * visibility * factor + bias);
}
